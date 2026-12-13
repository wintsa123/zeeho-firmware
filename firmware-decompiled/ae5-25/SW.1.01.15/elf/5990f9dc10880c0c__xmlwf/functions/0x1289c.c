// 功能：功能未能确认；可见对 XML_SetBase、exit 的调用。
// 名称：FUN_0001289c
// 地址：0x1289c
// 组件：xmlwf
// 反编译器：Ghidra 12.2

undefined4 FUN_0001289c(undefined4 param_1,char *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;

  iVar1 = XML_SetBase();
  if (iVar1 == 0) {
    fprintf(stderr,"%s: out of memory",param_2);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if ((int)(param_3 << 0x1e) < 0) {
    uVar2 = 0x127f5;
    if ((param_3 & 1) == 0) {
      uVar2 = 0x12851;
    }
    XML_SetExternalEntityRefHandler(param_1,uVar2);
  }
  if ((param_3 & 1) == 0) {
    uVar2 = FUN_000126b0(param_2,param_1);
  }
  else {
    local_14 = &local_1c;
    local_18 = param_1;
    iVar1 = FUN_00012930(param_2,0x12681,&local_18);
    uVar2 = 0;
    if (iVar1 != 0) {
      return local_1c;
    }
  }
  return uVar2;
}
