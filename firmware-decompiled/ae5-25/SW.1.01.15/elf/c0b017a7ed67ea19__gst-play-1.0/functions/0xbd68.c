// 功能：功能未能确认；可见对 gettext、g_free 的调用。
// 名称：FUN_0000bd68
// 地址：0xbd68
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000bd68(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;

  if ((param_2[0xc] != 0) && (uVar3 = param_2[2] + 1, uVar3 < (uint)param_2[1])) {
    uVar4 = *(undefined4 *)(*param_2 + uVar3 * 4);
    uVar1 = FUN_0000ba98(param_2,uVar4);
    uVar2 = gettext("About to finish, preparing next title: %s");
    FUN_0000a738(uVar2,uVar1);
    FUN_0000a738(&DAT_0000fbe0);
    g_free(uVar1);
    g_object_set(param_2[3],&DAT_0000fdc4,uVar4,0);
    param_2[2] = uVar3;
  }
  return;
}
