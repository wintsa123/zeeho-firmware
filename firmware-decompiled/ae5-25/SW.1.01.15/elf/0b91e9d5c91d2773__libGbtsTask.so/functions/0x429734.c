// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00429734
// 地址：0x429734
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00429734(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int local_48;
  int local_44;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x300) << 0x1e < 0)) {
    if (*(char *)(param_1 + 0x2b5) == '\0') {
      puVar5 = &DAT_ad300001;
      puVar1 = &DAT_391c0001;
    }
    else {
      puVar5 = &DAT_7a380005;
      puVar1 = &DAT_7a380005;
    }
    if (((*(byte *)(param_1 + 0x2b6) & 1) == 0) ||
       (-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e))) {
      iVar6 = *(int *)(param_1 + 0x20);
      local_44 = *(int *)((_DAT_b530001f + 3 & 0xfffffffc) + iVar6 + 8);
    }
    else {
      local_44 = *(int *)(puVar5 + 0x44);
      if (local_44 == 0) {
        return;
      }
      iVar6 = 0;
    }
    uVar2 = (*_DAT_85dc0001)(*(undefined4 *)(param_1 + 0x164));
    *(undefined4 *)(param_1 + 0x208) = uVar2;
    *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + 0x39200021) = uVar2;
    iVar3 = (*_DAT_39200005)();
    local_48 = 0;
    if (((*(byte *)(param_1 + 0x2b6) & 1) == 0) ||
       (-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e))) {
      if (iVar6 != 0) {
        local_48 = *(int *)((_DAT_b530001f + 3 & 0xfffffffc) + iVar6);
      }
    }
    else {
      local_48 = (*_DAT_7c440001)(param_1);
    }
    uVar7 = iVar3 - local_48 & 0xfffffff;
    if (((*(byte *)(param_1 + 0x2b6) & 1) != 0) &&
       ((int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) < 0)) {
      _DAT_7c440011 = _DAT_7c440011 + uVar7;
    }
    iVar3 = FUN_003f7c74();
    if (iVar3 == 1) {
      if (((_DAT_8538000d < uVar7) ||
          (*(uint *)(&DAT_39200009 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) < uVar7)) &&
         ((*_DAT_3b480005)(iVar6,param_1), _DAT_79980009 < uVar7)) {
        _DAT_79980009 = uVar7;
      }
    }
    else if (((((*(byte *)(param_1 + 0x2b6) & 1) != 0) &&
              ((int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) < 0)) &&
             (*(int *)(puVar1 + 0xc) != 0)) ||
            ((*(uint *)(&DAT_39200009 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) <
              (*(int *)(param_1 + 0x208) - local_44 & 0xfffffffU) ||
             (*(uint *)(&DAT_39200009 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) < uVar7)))) {
      (*_DAT_3b480005)(iVar6,param_1);
    }
    iVar6 = (*_DAT_39200005)();
    iVar3 = (uint)*(byte *)(param_1 + 0x2b5) * 0x10;
    if (0x8000000 < (*(int *)(iVar3 + 0x7808000d) - iVar6 & 0xfffffffU)) {
      if (_DAT_7a70000b <= *(ushort *)(&DAT_78080009 + iVar3)) {
        FUN_0042954e(param_1);
      }
      iVar6 = (uint)*(byte *)(param_1 + 0x2b5) * 0x10;
      *(undefined4 *)(&DAT_78080005 + iVar6) = 0;
      *(undefined4 *)(&DAT_78080009 + iVar6) = 0;
      *(undefined4 *)(iVar6 + 0x7808000d) = 0;
      *(undefined4 *)(iVar6 + 0x78080011) = 0;
      iVar3 = (*_DAT_39200005)();
      iVar4 = thunk_EXT_FUN_b403100a((uint)_DAT_78080009 << 5,10);
      *(uint *)(iVar6 + 0x7808000d) = iVar3 + iVar4 & 0xfffffff;
    }
    _DAT_85380005 = 0;
    _DAT_85380009 = 0;
    _DAT_8538000d = 0;
    _DAT_85380011 = 0;
    _DAT_85380015 = 0;
    _DAT_85380019 = 0;
    _DAT_8538001d = 0;
    _DAT_85380021 = 0;
    _DAT_85380025 = 0;
    _DAT_85380029 = 0;
    _DAT_8538002d = 0;
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x308) << 0x1e)) ||
       ((int)((uint)*(byte *)(param_1 + 0x308) << 0x1d) < 0)) {
      FUN_004292da(param_1);
      _DAT_8fac0009 = FUN_00429094(param_1,_DAT_8fac0009);
      iVar6 = (*_DAT_3ca40001)();
      if ((0x8000000 < (_DAT_8fac0005 - iVar6 & 0xfffffffU)) &&
         ((DAT_3b480007 != '\b' && (DAT_3b480007 != '\x04')))) {
        FUN_004291f6(param_1);
      }
      iVar6 = (*_DAT_3ca40001)();
      if (((0x8000000 < (_DAT_7c440005 - iVar6 & 0xfffffffU)) && (DAT_7c440003 != '\b')) &&
         (DAT_7c440003 != '\x04')) {
        (*_DAT_1a800001)((uint)_DAT_1a800001 & 0xff,0x4000000);
      }
    }
  }
  return;
}
