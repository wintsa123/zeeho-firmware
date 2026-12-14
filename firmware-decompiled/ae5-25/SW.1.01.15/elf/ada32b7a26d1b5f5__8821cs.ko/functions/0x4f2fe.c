// 功能：实现 rtw_add_bcn_ie：设置、写入或发送数据；调用 _rtw_memcpy、dbg_rtw_malloc、dbg_rtw_mfree，使用字符串 "rtw_add_bcn_ie"，并访问全局量 LAB_0004f34e，根据条件分支处理。
// 名称：rtw_add_bcn_ie
// 地址：0x4f2fe
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_add_bcn_ie(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,byte param_5)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;

  uVar11 = (uint)param_5;
  uVar8 = *(uint *)(param_2 + 0x88);
  if (uVar8 < 0xd) {
    return;
  }
  iVar7 = param_2 + 0x8c;
  uVar3 = 0;
  uVar5 = 0xc;
  puVar10 = (undefined1 *)0x0;
  do {
    puVar6 = (undefined1 *)(iVar7 + uVar5);
    uVar4 = (uint)*(byte *)(iVar7 + uVar5);
    if (param_3 <= uVar4 && uVar4 != param_3) break;
    if (uVar4 == param_3) {
      if (puVar6 == (undefined1 *)0x0 || (byte)puVar6[1] == 0) {
        return;
      }
      iVar9 = (byte)puVar6[1] + 2;
      puVar10 = puVar6 + iVar9;
      iVar9 = (uVar8 - iVar9) - uVar5;
      goto LAB_0004f34e;
    }
    uVar3 = (uint)(byte)puVar6[1];
    uVar5 = uVar5 + uVar3 + 2;
    puVar10 = puVar6;
  } while (uVar5 < uVar8);
  if (puVar10 == (undefined1 *)0x0 || uVar3 == 0) {
    return;
  }
  iVar9 = (uVar8 - (uVar3 + 2)) - ((int)puVar10 - iVar7);
  puVar6 = puVar10 + uVar3 + 2;
  if (puVar6 == (undefined1 *)0x0) {
    return;
  }
  puVar10 = puVar6;
LAB_0004f34e:
  uVar1 = (undefined1)param_3;
  if (iVar9 == 0) {
    *puVar6 = uVar1;
    puVar6[1] = param_5;
    _rtw_memcpy(puVar6 + 2,param_4,uVar11);
    puVar10 = puVar6 + 2 + uVar11;
  }
  else {
    iVar2 = dbg_rtw_malloc(iVar9,1,"rtw_add_bcn_ie",0xd6);
    if (iVar2 == 0 || puVar10 == (undefined1 *)0x0) {
      *puVar6 = uVar1;
      puVar6[1] = param_5;
      _rtw_memcpy(puVar6 + 2,param_4,uVar11);
      puVar10 = puVar6 + 2 + uVar11;
      if (iVar2 == 0) goto LAB_0004f3cc;
    }
    else {
      _rtw_memcpy(iVar2,puVar10,iVar9);
      *puVar6 = uVar1;
      puVar6[1] = param_5;
      _rtw_memcpy(puVar6 + 2,param_4,uVar11);
      puVar10 = puVar6 + 2 + uVar11;
    }
    _rtw_memcpy(puVar10,iVar2,iVar9);
    dbg_rtw_mfree(iVar2,iVar9,1,"rtw_add_bcn_ie",0xe5);
  }
LAB_0004f3cc:
  *(undefined1 **)(param_2 + 0x88) = puVar10 + (iVar9 - iVar7);
  return;
}
