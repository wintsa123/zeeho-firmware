// 功能：实现 SOBJ_GetStrmBufptr：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffa，返回处理结果。
// 名称：SOBJ_GetStrmBufptr
// 地址：0x1dbd8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_GetStrmBufptr(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0xfffffffa;
  }
  uVar2 = 0;
  if (**(int **)(param_1 + 0x30) != 0) {
    uVar2 = pchunkStreamBuf._0_4_;
  }
  iVar1 = (*(int **)(param_1 + 0x30))[1];
  *param_2 = uVar2;
  if (iVar1 == 0) {
    *param_3 = 0;
    return 0;
  }
  *param_3 = pchunkRWBuf._0_4_;
  return 0;
}
