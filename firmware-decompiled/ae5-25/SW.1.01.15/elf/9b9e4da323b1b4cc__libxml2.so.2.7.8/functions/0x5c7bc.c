// 功能：实现 xmlXPathLeading：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、xmlXPathNodeSetSort、xmlXPathNodeLeadingSorted，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathLeading
// 地址：0x5c7bc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlXPathLeading(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (((param_2 == (int *)0x0) || (*param_2 == 0)) || (param_2[2] == 0)) {
    return param_1;
  }
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[2] == 0)) {
    piVar1 = (int *)xmlXPathNodeSetCreate(0,param_2,param_3,param_4);
    return piVar1;
  }
  xmlXPathNodeSetSort();
  xmlXPathNodeSetSort(param_2);
  if (*param_2 < 2) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_2[2] + 4);
  }
  piVar1 = (int *)xmlXPathNodeLeadingSorted(param_1,uVar2,extraout_r2,param_4);
  return piVar1;
}
