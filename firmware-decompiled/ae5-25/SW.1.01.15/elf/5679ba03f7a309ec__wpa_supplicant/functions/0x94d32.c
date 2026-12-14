// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_000204c8、free，使用字符串 "No matching VHT MCS found between AP TX and S…"，并访问全局量 LAB_00094d5a，根据条件分支处理。
// 名称：FUN_00094d32
// 地址：0x94d32
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00094d32(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;

  if ((((param_3 != (undefined4 *)0x0) && (*(int *)(param_2 + 0x20) << 0x16 < 0)) &&
      (*(int *)(param_1[1] + 0x138) != 0)) && (*(char *)(param_1[2] + 0x3f5) == '\0')) {
    if (*(int *)(*param_1 + 0x464) == 0) {
LAB_00094d5a:
      if (*(int *)(param_2 + 0xc0) == 0) {
        iVar1 = FUN_000252ba(0xc);
        *(int *)(param_2 + 0xc0) = iVar1;
        if (iVar1 == 0) {
          return 1;
        }
      }
      puVar3 = *(undefined4 **)(param_2 + 0xc0);
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x40000;
      *puVar3 = *param_3;
      puVar3[1] = param_3[1];
      puVar3[2] = param_3[2];
      return 0;
    }
    uVar4 = 0;
    do {
      uVar2 = 3 << (uVar4 & 0xff);
      if (((*(uint *)(*(int *)(*param_1 + 0x464) + 0x30) & 0xffff & uVar2) != 3) &&
         ((uVar2 & *(ushort *)(param_3 + 1)) != 3)) goto LAB_00094d5a;
      uVar4 = uVar4 + 2;
    } while (uVar4 != 0x10);
    FUN_000204c8(2,"No matching VHT MCS found between AP TX and STA RX");
  }
  *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffbffff;
  free(*(void **)(param_2 + 0xc0));
  *(undefined4 *)(param_2 + 0xc0) = 0;
  return 0;
}
