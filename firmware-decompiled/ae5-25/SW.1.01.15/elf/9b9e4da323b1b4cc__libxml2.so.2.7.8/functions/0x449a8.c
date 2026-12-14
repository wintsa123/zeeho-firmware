// 功能：实现 xmlNodeGetBase：查询、读取或获取所需数据；调用 xmlStrcasecmp、xmlGetProp、xmlGetNsProp、xmlBuildURI、xmlStrncmp，使用字符串 "html"，并访问全局量 LAB_000449f4，根据条件分支处理。
// 名称：xmlNodeGetBase
// 地址：0x449a8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNodeGetBase(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
    if (param_1 != 0) goto LAB_000449f4;
LAB_000449ba:
    iVar2 = 0;
  }
  else {
    if ((param_1 != 0) || (param_1 = *(int *)(param_2 + 0x20), param_1 != 0)) {
LAB_000449f4:
      if (*(int *)(param_1 + 4) == 0xd) {
        iVar3 = *(int *)(param_1 + 0xc);
        while ((iVar3 != 0 && (*(int *)(iVar3 + 8) != 0))) {
          if (*(int *)(iVar3 + 4) == 1) {
            iVar1 = xmlStrcasecmp(*(int *)(iVar3 + 8),"html");
            if ((iVar1 != 0) &&
               (iVar1 = xmlStrcasecmp(*(undefined4 *)(iVar3 + 8),"head"), iVar1 != 0)) {
              iVar1 = xmlStrcasecmp(*(undefined4 *)(iVar3 + 8),"base");
              if (iVar1 == 0) {
                iVar3 = xmlGetProp(iVar3,"href");
                return iVar3;
              }
              goto LAB_00044a18;
            }
            iVar3 = *(int *)(iVar3 + 0xc);
          }
          else {
LAB_00044a18:
            iVar3 = *(int *)(iVar3 + 0x18);
          }
        }
        goto LAB_000449ba;
      }
    }
    iVar3 = 0;
    for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x14)) {
      if (*(int *)(param_2 + 4) == 0x11) {
        iVar1 = *(int *)(param_2 + 0x40);
        goto LAB_00044a56;
      }
      if (*(int *)(param_2 + 4) == 1) {
        iVar1 = xmlGetNsProp(param_2,"base","http://www.w3.org/XML/1998/namespace");
        if (iVar1 != 0) {
          if (iVar3 != 0) {
            iVar2 = xmlBuildURI(iVar3,iVar1);
            if (iVar2 == 0) {
              (*xmlFree)(iVar3);
              (*xmlFree)(iVar1);
              return 0;
            }
            (*xmlFree)();
            (*xmlFree)(iVar1);
            iVar1 = iVar2;
          }
          iVar3 = xmlStrncmp(iVar1,"http://",7);
          if (iVar3 == 0) {
            return iVar1;
          }
          iVar3 = xmlStrncmp(iVar1,&DAT_000a946d,6);
          if (iVar3 == 0) {
            return iVar1;
          }
          iVar2 = xmlStrncmp(iVar1,&DAT_000a9474,4);
          iVar3 = iVar1;
          if (iVar2 == 0) {
            return iVar1;
          }
        }
      }
    }
    iVar2 = iVar3;
    if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x48), iVar1 != 0)) {
      if (iVar3 == 0) {
LAB_00044a56:
        iVar3 = xmlStrdup(iVar1);
        return iVar3;
      }
      iVar2 = xmlBuildURI(iVar3);
      (*xmlFree)(iVar3);
    }
  }
  return iVar2;
}
