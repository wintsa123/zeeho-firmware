// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0004571a、FUN_00045984、FUN_000c4a18、FUN_000463e8，使用字符串 "FT: XXKey not available for key derivation"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028124
// 地址：0x28124
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00028124(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_38 [20];

  uVar4 = *(uint *)(param_1 + 0x480) & 0x12a0000;
  iVar2 = *(int *)(param_1 + 0x520);
  if (iVar2 == 0) {
    iVar1 = *(int *)(param_1 + 0x3c0);
    if (iVar1 == 0) {
      FUN_000204c8(2,"FT: XXKey not available for key derivation");
      return 0xffffffff;
    }
    iVar2 = *(int *)(iVar1 + 0x54);
    iVar1 = iVar1 + 0x14;
  }
  else {
    iVar1 = param_1 + 0x4e0;
  }
  iVar5 = param_1 + 0x44d;
  if (uVar4 == 0) {
    uVar3 = 0x20;
  }
  else {
    uVar3 = 0x30;
  }
  *(undefined4 *)(param_1 + 0x564) = uVar3;
  iVar2 = FUN_0004571a(iVar1,iVar2,param_1 + 0x404,*(undefined4 *)(param_1 + 0x424),param_1 + 0x5cc,
                       param_1 + 0x5ce,*(undefined4 *)(param_1 + 0x600),iVar5,param_1 + 0x524,
                       param_1 + 0x568,uVar4 != 0);
  if (-1 < iVar2) {
    *(undefined4 *)(param_1 + 0x5b8) = *(undefined4 *)(param_1 + 0x564);
    iVar2 = FUN_00045984(param_1 + 0x524,*(undefined4 *)(param_1 + 0x564),param_1 + 0x568,
                         param_1 + 0x604,iVar5,param_1 + 0x578,param_1 + 0x5bc);
    if (-1 < iVar2) {
      if ((*(char *)(param_1 + 0x44c) == '\0') &&
         ((-1 < (int)((uint)*(byte *)(param_1 + 0x498) << 0x1e) ||
          (iVar2 = FUN_000c4a18(*(undefined4 *)(param_1 + 0x4b4),8), iVar2 == 0)))) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0x20;
      }
      uVar3 = FUN_000463e8(param_1 + 0x578,*(undefined4 *)(param_1 + 0x5b8),param_1 + 0x285,
                           param_3 + 0xd,iVar5,param_1 + 0x45c,param_1 + 0x5bc,param_4,auStack_38,
                           *(undefined4 *)(param_1 + 0x480),*(undefined4 *)(param_1 + 0x478),uVar3);
      return uVar3;
    }
  }
  return 0xffffffff;
}
