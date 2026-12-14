// 功能：实现 xmlShellLoad：查询、读取或获取所需数据；调用 xmlReadFile、htmlParseFile、xmlFreeDoc、xmlXPathFreeContext、xmlXPathNewContext，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlShellLoad
// 地址：0x58040
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlShellLoad(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 != (undefined4 *)0x0) && (param_2 != 0)) {
    iVar2 = 0;
    if ((param_1[1] == 0) || (iVar2 = *(int *)(param_1[1] + 4), iVar2 != 0xd)) {
      iVar2 = xmlReadFile(param_2,0,0,iVar2,param_4);
    }
    else {
      iVar2 = htmlParseFile(param_2,0);
    }
    if (iVar2 != 0) {
      if (param_1[4] == 1) {
        xmlFreeDoc(param_1[1]);
      }
      param_1[4] = 1;
      xmlXPathFreeContext(param_1[3]);
      (*xmlFree)(*param_1);
      param_1[1] = iVar2;
      param_1[2] = iVar2;
      uVar1 = xmlXPathNewContext(iVar2);
      param_1[3] = uVar1;
      uVar1 = xmlCanonicPath(param_2);
      *param_1 = uVar1;
      return 0;
    }
  }
  return 0xffffffff;
}
