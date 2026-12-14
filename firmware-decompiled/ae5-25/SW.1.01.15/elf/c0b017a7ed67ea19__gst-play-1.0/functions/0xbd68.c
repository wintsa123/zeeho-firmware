// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000ba98、gettext、FUN_0000a738、g_free、g_object_set，使用字符串 "About to finish, preparing next title: %s"，并访问全局量 DAT_0000fbe0，根据条件分支处理。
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
