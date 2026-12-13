// 功能：功能未能确认；可见对 shmem_parse_options、SBORROW4 的调用。
// 名称：shmem_remount_fs
// 地址：0xc0470a98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_remount_fs(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;

  puVar3 = *(uint **)(param_1 + 600);
  uStack_50 = *puVar3;
  uStack_4c = puVar3[1];
  uStack_48 = puVar3[2];
  uStack_44 = puVar3[3];
  uStack_40 = puVar3[4];
  uStack_3c = puVar3[5];
  uStack_38 = puVar3[6];
  uStack_34 = puVar3[7];
  uStack_30 = puVar3[8];
  uStack_28 = puVar3[10];
  uStack_24 = puVar3[0xb];
  uStack_20 = puVar3[0xc];
  uStack_1c = puVar3[0xd];
  uStack_2c = 0;
  iVar1 = shmem_parse_options(param_3,&uStack_50,1);
  if ((iVar1 == 0) &&
     (uVar2 = puVar3[3],
     (int)(-(uint)(uStack_50 < puVar3[2]) - uVar2) < 0 ==
     (SBORROW4(0,uVar2) != SBORROW4(-uVar2,(uint)(uStack_50 < puVar3[2]))))) {
    uVar2 = puVar3[4];
    if ((uVar2 - puVar3[5] <= uStack_40) &&
       (((uStack_50 == 0 || (*puVar3 != 0)) && (uStack_40 == 0 || uVar2 != 0)))) {
      *puVar3 = uStack_50;
      *(undefined1 *)((int)puVar3 + 0x1a) = uStack_38._2_1_;
      puVar3[4] = uStack_40;
      puVar3[5] = (puVar3[5] + uStack_40) - uVar2;
      if (uStack_2c == 0) {
        return 0;
      }
      puVar3[9] = uStack_2c;
      return 0;
    }
  }
  return 0xffffffea;
}
