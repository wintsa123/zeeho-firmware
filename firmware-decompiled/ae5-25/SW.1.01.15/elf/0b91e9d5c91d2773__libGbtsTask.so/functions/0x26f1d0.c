// 功能：实现 MCB_GetPhandle：查询、读取或获取所需数据；调用 MCB_FindProtocol、__stack_chk_fail，根据条件分支处理。
// 名称：MCB_GetPhandle
// 地址：0x26f1d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_GetPhandle(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = MCB_FindProtocol();
  if (iVar3 == 0) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = *(undefined2 *)(iVar3 + 4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
