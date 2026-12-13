// 功能：功能未能确认；可见对 fopen64、fseek 的调用。
// 名称：pfc_get_update_cust_version
// 地址：0x20cc8
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::pfc_get_update_cust_version(unsigned int, char*, char*) */

undefined4 __thiscall
spplfctrl::PlatformControl::pfc_get_update_cust_version
          (PlatformControl *this,uint param_1,char *param_2,char *param_3)

{
  FILE *__stream;
  int iVar1;

  __stream = fopen64(param_2,"rb");
  if (__stream != (FILE *)0x0) {
    iVar1 = fseek(__stream,0x40,0);
    if (iVar1 == 0) {
      fread(param_3,1,0x40,__stream);
      fclose(__stream);
      return 0;
    }
    fclose(__stream);
  }
  return 0xffffffff;
}
