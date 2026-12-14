// 功能：实现 htmlCtxtReadDoc：查询、读取或获取所需数据；调用 xmlInitParser、FUN_0005bfe0、xmlNewStringInputStream、inputPush、FUN_00061144，根据条件分支处理。
// 名称：htmlCtxtReadDoc
// 地址：0x61390
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
htmlCtxtReadDoc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 != 0 && param_2 != 0) {
    xmlInitParser();
    FUN_0005bfe0(param_1);
    iVar1 = xmlNewStringInputStream(param_1,param_2);
    if (iVar1 != 0) {
      inputPush(param_1,iVar1);
      uVar2 = FUN_00061144(param_1,param_3,param_4,param_5);
      return uVar2;
    }
  }
  return 0;
}
