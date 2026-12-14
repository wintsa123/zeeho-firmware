// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010de0、direct_messages_error，使用字符串 "IDirectFBVideoProvider_GIF: "bad colormap"! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011274
// 地址：0x11274
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011274(undefined4 param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uStack_18;

  iVar3 = -(param_2 * 3 + 7U & 0xfffffff8);
  uStack_18 = param_4;
  iVar4 = FUN_00010de0(param_1,(int)&uStack_18 + iVar3);
  puVar6 = param_3;
  puVar8 = (undefined1 *)((int)&uStack_18 + iVar3);
  if (iVar4 == 0) {
    do {
      uVar1 = puVar8[1];
      uVar2 = puVar8[2];
      puVar7 = puVar6 + 1;
      *puVar6 = *puVar8;
      puVar6[0x100] = uVar1;
      puVar6[0x200] = uVar2;
      puVar6 = puVar7;
      puVar8 = puVar8 + 3;
    } while (puVar7 != param_3 + param_2);
    uVar5 = 0;
  }
  else if (*direct_config << 0x1c < 0) {
    uVar5 = 0xffffffff;
  }
  else {
    direct_messages_error("IDirectFBVideoProvider_GIF: \"bad colormap\"!\n");
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
