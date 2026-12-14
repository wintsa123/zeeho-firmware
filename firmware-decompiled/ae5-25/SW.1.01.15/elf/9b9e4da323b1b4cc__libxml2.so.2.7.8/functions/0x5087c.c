// 功能：实现 xlinkIsLink：检查条件或比较数据并返回判断结果；调用 xmlStrEqual、xmlGetNsProp、xmlSearchNs、snprintf，使用字符串 "http://www.w3.org/1999/xhtml/"，并访问全局量 DAT_000ab536，根据条件分支处理。
// 名称：xlinkIsLink
// 地址：0x5087c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xlinkIsLink(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char acStack_e8 [199];
  undefined1 local_21;

  pcVar4 = acStack_e8;
  if (param_2 != 0) {
    if ((((param_1 == 0) && (param_1 = *(int *)(param_2 + 0x20), param_1 == 0)) ||
        (*(int *)(param_1 + 4) != 0xd)) && (*(int *)(param_2 + 0x24) != 0)) {
      xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),"http://www.w3.org/1999/xhtml/");
    }
    iVar1 = xmlGetNsProp(param_2,"type","http://www.w3.org/1999/xlink/namespace/");
    if (iVar1 != 0) {
      iVar2 = xmlStrEqual(iVar1,"simple");
      iVar3 = xmlStrEqual(iVar1,"extended");
      if (iVar3 == 0) {
        iVar3 = 0;
        uVar5 = 0;
        if (iVar2 != 0) {
          uVar5 = 1;
        }
      }
      else {
        iVar3 = xmlGetNsProp(param_2,&DAT_000ab536,"http://www.w3.org/1999/xlink/namespace/");
        if (iVar3 != 0) {
          iVar2 = xmlSearchNs(param_1,param_2,"http://www.w3.org/1999/xlink/namespace/");
          if (iVar2 == 0) {
            pcVar4 = "xlink:external-linkset";
          }
          else {
            snprintf(acStack_e8,200,"%s:external-linkset",*(char **)(iVar2 + 0xc));
            local_21 = 0;
          }
          xmlStrEqual(iVar3,pcVar4);
        }
        uVar5 = 2;
      }
      (*xmlFree)(iVar1);
      if (iVar3 == 0) {
        return uVar5;
      }
      (*xmlFree)(iVar3);
      return uVar5;
    }
  }
  return 0;
}
