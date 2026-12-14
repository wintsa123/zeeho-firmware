// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000270e8，操作全局量 LAB_0007a0b4、LAB_0007a09c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007a07a
// 地址：0x7a07a
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool FUN_0007a07a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x44c);
  iVar1 = FUN_000270e8();
  if (iVar1 == 2) {
    if (iVar2 != 3) goto LAB_0007a0b4;
  }
  else {
    if (iVar1 == 1) {
      if (iVar2 != 0) goto LAB_0007a09c;
LAB_0007a0b2:
      if (param_2 == 0) {
        return true;
      }
      goto LAB_0007a0b4;
    }
    if (iVar2 != 0) {
LAB_0007a09c:
      if (iVar2 != 3) {
        if (iVar2 == 1) goto LAB_0007a0b4;
        if (iVar2 != 2) {
          return false;
        }
        goto LAB_0007a0b2;
      }
    }
  }
  if (param_2 == 0) {
    return true;
  }
  if (iVar2 != 2) {
    return false;
  }
LAB_0007a0b4:
  return param_2 == 0x7e;
}
