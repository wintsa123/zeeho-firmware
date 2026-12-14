// 功能：实现 fusion_arena_exit：处理相关业务逻辑；调用 fusion_skirmish_prevail、fusion_ref_down、fusion_ref_zero_trylock、fusion_hash_destroy、fusion_ref_destroy，根据条件分支处理，读写参数对象字段。
// 名称：fusion_arena_exit
// 地址：0x139b8
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
fusion_arena_exit(int param_1,code *param_2,code *param_3,undefined4 param_4,undefined1 param_5,
                 undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = param_1 + 0x14;
  iVar5 = *(int *)(param_1 + 0x10);
  iVar1 = fusion_skirmish_prevail(iVar4);
  if (iVar1 != 0) {
    return 0x192fa3a9;
  }
  iVar3 = param_1 + 0x30;
  fusion_ref_down(iVar3,0);
  iVar1 = fusion_ref_zero_trylock(iVar3);
  if (iVar1 == 0) {
    uVar2 = (*param_2)(param_1,param_4,param_5);
    fusion_hash_destroy(*(undefined4 *)(param_1 + 0x94));
    fusion_ref_destroy(iVar3);
    fusion_skirmish_destroy(iVar4);
    fusion_skirmish_prevail(iVar5 + 0x1c);
    iVar4 = *(int *)(param_1 + 4);
    iVar1 = *(int *)(param_1 + 8);
    if (iVar4 == 0) {
      *(int *)(*(int *)(iVar5 + 0x18) + 8) = iVar1;
    }
    else {
      *(int *)(iVar4 + 8) = iVar1;
    }
    if (param_1 == *(int *)(iVar5 + 0x18)) {
      *(int *)(iVar5 + 0x18) = iVar4;
    }
    else {
      *(int *)(iVar1 + 4) = iVar4;
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    fusion_skirmish_dismiss(iVar5 + 0x1c);
    fusion_shfree(*(undefined4 *)(iVar5 + 0x53c),*(undefined4 *)(param_1 + 0x90));
    fusion_shfree(*(undefined4 *)(iVar5 + 0x53c),param_1);
  }
  else {
    if (param_3 == (code *)0x0) {
      fusion_ref_up(iVar3,0);
      fusion_skirmish_dismiss(iVar4);
      return 0x192fa3b8;
    }
    uVar2 = (*param_3)(param_1,param_4,param_5);
    fusion_skirmish_dismiss(iVar4);
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = uVar2;
  }
  return 0;
}
