// 功能：实现 dfb_layer_suspend：处理相关业务逻辑；调用 fusion_skirmish_prevail、fusion_skirmish_dismiss、dfb_layer_context_deactivate、DirectFBErrorString、direct_messages_error，使用字符串 "DirectFB/Core/layer: Could not deactivate cur…"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_layer_suspend
// 地址：0x527c4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_suspend(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_1;
  iVar4 = iVar3 + 0x7c;
  iVar1 = fusion_skirmish_prevail(iVar4);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if (*(char *)(iVar3 + 0xb4) != '\0') {
    fusion_skirmish_dismiss(iVar4);
    return 0;
  }
  if (((-1 < *(int *)(iVar3 + 0xac)) &&
      (iVar1 = dfb_layer_context_deactivate
                         (*(undefined4 *)(*(int *)(iVar3 + 0x9c) + *(int *)(iVar3 + 0xac) * 4)),
      iVar1 != 0)) && (-1 < *direct_config << 0x1c)) {
    uVar2 = DirectFBErrorString();
    direct_messages_error
              ("DirectFB/Core/layer: Could not deactivate current context of \'%s\'! (%s)\n",
               iVar3 + 0xc,uVar2);
  }
  *(undefined1 *)(iVar3 + 0xb4) = 1;
  fusion_skirmish_dismiss(iVar4);
  return 0;
}
