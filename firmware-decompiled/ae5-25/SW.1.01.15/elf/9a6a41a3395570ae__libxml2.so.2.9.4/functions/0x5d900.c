// 功能：实现 htmlIsAutoClosed：检查条件或比较数据并返回判断结果；调用 htmlAutoCloseTag，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：htmlIsAutoClosed
// 地址：0x5d900
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlIsAutoClosed(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    return 1;
  }
  iVar2 = *(int *)(param_2 + 0xc);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = htmlAutoCloseTag(param_1,*(undefined4 *)(param_2 + 8),iVar2);
    if (iVar1 != 0) break;
    iVar2 = *(int *)(iVar2 + 0x18);
  }
  return 1;
}
