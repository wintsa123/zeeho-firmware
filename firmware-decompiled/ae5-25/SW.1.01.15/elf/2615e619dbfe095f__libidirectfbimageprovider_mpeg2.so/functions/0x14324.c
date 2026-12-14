// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014324
// 地址：0x14324
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void FUN_00014324(int *param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;

  iVar2 = 0x10 << (param_2 & 0xff);
  iVar1 = *param_1;
  if (param_5 != 0) {
    iVar1 = iVar1 >> 1;
  }
  if ((int)param_3 < 1) {
    if ((param_3 != 0) &&
       (iVar1 = iVar1 - (param_4 + (~param_3 << (param_2 & 0xff)) + 1), iVar1 < -iVar2)) {
      iVar1 = iVar1 + iVar2 * 2;
    }
  }
  else {
    iVar1 = iVar1 + param_4 + (param_3 - 1 << (param_2 & 0xff)) + 1;
    if (iVar2 <= iVar1) {
      iVar1 = iVar1 + iVar2 * -2;
    }
  }
  if (param_5 != 0) {
    iVar1 = iVar1 << 1;
  }
  *param_1 = iVar1;
  return;
}
