// 功能：devkmsg 定位：仅允许 offset=0，whence=SEEK_SET 定位到最早日志、SEEK_END 定位到最新日志、SEEK_DATA 定位到已读位置；其他 whence 返回 -EINVAL，偏移非 0 返回 -ESPIPE。
// 名称：devkmsg_llseek
// 地址：0xc043c1e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 devkmsg_llseek(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;

  uVar6 = _DAT_c08397cc;
  uVar5 = _DAT_c08397c8;
  uVar4 = _DAT_c08397bc;
  uVar3 = _DAT_c08397b8;
  uVar2 = _DAT_c08397b4;
  uVar1 = _DAT_c08397b0;
  puVar9 = *(undefined4 **)(param_1 + 0x78);
  if (puVar9 == (undefined4 *)0x0) {
    iVar7 = -9;
    iVar8 = -1;
  }
  else if (param_3 == 0 && param_4 == 0) {
    disableIRQinterrupts();
    iVar7 = param_3;
    iVar8 = param_4;
    if (param_5 == 2) {
      puVar9[2] = _DAT_c08397c4;
      *puVar9 = uVar3;
      puVar9[1] = uVar4;
    }
    else if (param_5 == 3) {
      puVar9[2] = _DAT_c08397d0;
      *puVar9 = uVar5;
      puVar9[1] = uVar6;
    }
    else {
      iVar7 = -0x16;
      iVar8 = -1;
      if (param_5 == 0) {
        puVar9[2] = _DAT_c08397c0;
        *puVar9 = uVar1;
        puVar9[1] = uVar2;
        iVar7 = param_3;
        iVar8 = param_4;
      }
    }
    enableIRQinterrupts();
  }
  else {
    iVar7 = -0x1d;
    iVar8 = -1;
  }
  return CONCAT44(iVar8,iVar7);
}
