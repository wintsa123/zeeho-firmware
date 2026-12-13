// 功能：功能未能确认；可见将 0 写入 param_1 偏移 6 处的操作。
// 名称：FUN_00028ffa
// 地址：0x28ffa
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00028ffa(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  if (param_3 < *(uint *)(param_2 + 4)) {
    iVar1 = param_3 * 0x1c + *(int *)(param_2 + 0xc);
    FUN_0002a420(param_1,param_2 + iVar1,iVar1,*(int *)(param_2 + 0xc),param_4);
  }
  else {
    *param_1 = &QArrayData::shared_null;
    param_1[1] = &QArrayData::shared_null;
    param_1[2] = &QArrayData::shared_null;
    param_1[3] = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    param_1[4] = &QHashData::shared_null;
    param_1[5] = 0;
  }
  return param_1;
}
