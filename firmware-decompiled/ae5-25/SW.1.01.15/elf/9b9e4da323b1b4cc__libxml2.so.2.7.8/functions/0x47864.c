// 功能：实现 xmlListSort：复制、移动或整理数据；调用 xmlListEmpty、xmlListDup、xmlListClear、xmlListMerge、xmlListDelete，根据条件分支处理。
// 名称：xmlListSort
// 地址：0x47864
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlListSort(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  if (((param_1 == 0) || (iVar1 = xmlListEmpty(), iVar1 != 0)) ||
     (iVar1 = xmlListDup(param_1), iVar1 == 0)) {
    return;
  }
  xmlListClear(param_1);
  xmlListMerge(param_1,iVar1);
  xmlListDelete(iVar1,extraout_r1,extraout_r2,param_4);
  return;
}
