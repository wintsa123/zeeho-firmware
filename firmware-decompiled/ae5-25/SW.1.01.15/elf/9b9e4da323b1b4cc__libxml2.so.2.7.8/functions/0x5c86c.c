// 功能：实现 xmlXPathTrailingSorted：处理相关业务逻辑；调用 xmlXPathNodeTrailingSorted，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathTrailingSorted
// 地址：0x5c86c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathTrailingSorted(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;

  if (((param_2 == (int *)0x0) || (*param_2 == 0)) ||
     ((undefined4 *)param_2[2] == (undefined4 *)0x0)) {
    return;
  }
  if (*param_2 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)param_2[2];
  }
  xmlXPathNodeTrailingSorted(param_1,uVar1);
  return;
}
