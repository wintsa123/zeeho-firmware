// 功能：实现 xmlFreeDocElementContent：清理、释放相关资源或注销对象；调用 FUN_0004bec4、xmlDictOwns，使用字符串 "Internal: ELEMENT content corrupted invalid t…"，并访问全局量 LAB_0004cddc，根据条件分支处理。
// 名称：xmlFreeDocElementContent
// 地址：0x4cd70
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeDocElementContent(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x50);
  }
  do {
    if (param_2 == (int *)0x0) {
      return;
    }
    piVar3 = (int *)param_2[4];
    if (3 < *param_2 - 1U) {
      FUN_0004bec4(0,1,"Internal: ELEMENT content corrupted invalid type\n");
      return;
    }
    if (param_2[3] != 0) {
      xmlFreeDocElementContent(param_1);
    }
    iVar1 = param_2[2];
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        (*xmlFree)(iVar1);
      }
      iVar1 = param_2[6];
      if (iVar1 != 0) goto LAB_0004cddc;
    }
    else {
      if ((iVar1 != 0) && (iVar1 = xmlDictOwns(iVar2), iVar1 == 0)) {
        (*xmlFree)(param_2[2]);
      }
      if ((param_2[6] != 0) && (iVar1 = xmlDictOwns(iVar2), iVar1 == 0)) {
        iVar1 = param_2[6];
LAB_0004cddc:
        (*xmlFree)(iVar1);
      }
    }
    (*xmlFree)(param_2);
    param_2 = piVar3;
  } while( true );
}
