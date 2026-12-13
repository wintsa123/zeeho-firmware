// 功能：功能未能确认；可见对 xmlStrndup、xmlStrlen 的调用。
// 名称：xmlStrncat
// 地址：0x6f808
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlStrncat(int param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1;
  if ((param_2 != (void *)0x0) && (param_3 != 0)) {
    if ((int)param_3 < 0) {
      iVar1 = 0;
    }
    else {
      if (param_1 == 0) {
        iVar1 = xmlStrndup(param_2,param_3,param_3,param_4);
        return iVar1;
      }
      iVar2 = xmlStrlen();
      iVar1 = (*xmlRealloc)(param_1,param_3 + iVar2 + 1);
      if (iVar1 == 0) {
        xmlErrMemory(0,0);
        iVar1 = param_1;
      }
      else {
        memcpy((void *)(iVar1 + iVar2),param_2,param_3);
        *(undefined1 *)(iVar1 + param_3 + iVar2) = 0;
      }
    }
  }
  return iVar1;
}
