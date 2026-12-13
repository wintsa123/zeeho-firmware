// 功能：功能未能确认；可见调用方 pg_efuse_by_map_88xx。
// 名称：FUN_000c1e18
// 地址：0xc1e18
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_000c1e18(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  char local_19;

  iVar1 = FUN_000c1a3a(param_1,&local_19);
  if (iVar1 == 0) {
    iVar2 = 0;
    if (*(uint *)(param_2 + 4) != 0) {
      uVar4 = 0;
      iVar2 = 0;
      do {
        uVar3 = (uint)(*(byte *)(param_3 + (uVar4 >> 4)) >> 4);
        if (uVar3 != 0) {
          if (local_19 != '\0') {
            uVar5 = uVar4 - 0x200;
            bVar7 = 0x16 < uVar5;
            bVar6 = uVar5 == 0x17;
            if (0x17 < uVar5) {
              bVar7 = 0x48 < uVar4 - 0x150;
              bVar6 = uVar4 - 0x150 == 0x49;
            }
            if (!bVar7 || bVar6) {
              uVar5 = 0;
              do {
                if (((int)uVar3 >> (uVar5 & 0xff) & 1U) != 0) {
                  iVar2 = iVar2 + 4;
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 != 4);
              goto LAB_000c1e7e;
            }
          }
          if (uVar4 < 0x80) {
            iVar2 = iVar2 + 1;
          }
          else {
            iVar2 = iVar2 + 2;
          }
          uVar5 = 0;
          do {
            if (((int)uVar3 >> (uVar5 & 0xff) & 1U) != 0) {
              iVar2 = iVar2 + 2;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 != 4);
        }
LAB_000c1e7e:
        uVar4 = uVar4 + 8 & 0xffff;
      } while (uVar4 < *(uint *)(param_2 + 4));
    }
    if (*(uint *)(param_1 + 0xbc) <=
        (uint)(iVar2 + *(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0x130))) {
      iVar1 = 0x49;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]super_usb_chk\n");
  }
  return iVar1;
}
