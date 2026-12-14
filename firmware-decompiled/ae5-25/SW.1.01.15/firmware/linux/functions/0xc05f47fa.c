// 功能：从 TRB ring 获取一个空闲描述符：down_interruptible 信号量加锁，取 ring 的 next 指针并推进（处理 LINK 跳转），无可用项时触发异常。
// 名称：trb_get
// 地址：0xc05f47fa
// 组件：Linux
// 反编译器：Ghidra 12.2

int trb_get(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iStack_c;

  iStack_c = 0;
  iVar2 = down_interruptible(param_1 + 0x24);
  if (iVar2 == 0) {
    iStack_c = *(int *)(param_1 + 0x10);
    iVar2 = *(int *)(param_1 + 0x10);
    iVar3 = iVar2 + 0x20;
    if ((*(byte *)(iVar2 + 0x24) & 0xf0) == 0x20) {
      iVar3 = *(int *)(iVar2 + 0x2c);
    }
    *(int *)(param_1 + 0x10) = iVar3;
    if (iStack_c == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05f4850);
      (*pcVar1)();
    }
  }
  return iStack_c;
}
