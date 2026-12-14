// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f01c、FUN_0003059c、FUN_0002f548、FUN_000305a8、FUN_0002f3e8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001df08
// 地址：0x1df08
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0001df08(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  param_1 = param_1 + 4;
  iVar3 = param_1 + param_2 * 8 + 4;
  if (param_3 != 0) {
    iVar3 = FUN_0002f01c(*(undefined4 *)(param_1 + param_2 * 8),param_3);
    param_4 = param_4 & 1;
    if (iVar3 != 0) {
      param_4 = 0;
    }
    if ((param_4 != 0) && (iVar3 = FUN_0003059c(4), iVar3 != 0)) {
      iVar1 = FUN_0002f548(param_3);
      if (iVar1 == 0) {
        FUN_000305a8(iVar3);
        iVar3 = 0;
      }
      else {
        iVar2 = FUN_0002f3e8(*(undefined4 *)(param_1 + param_2 * 8),iVar1,iVar3);
        if (iVar2 == 0) {
          FUN_000305a8(iVar3);
          FUN_000305a8(iVar1);
          iVar3 = 0;
        }
      }
    }
  }
  return iVar3;
}
