// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d844bc、FUN_ram_02d845b4、FUN_ram_02d84688、FUN_ram_02d8457e、FUN_ram_02d844fa，使用字符串 "[%d]Presentation break,%llx,%llx "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8472c
// 地址：0x2d8472c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8472c(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;
  longlong lVar4;
  int local_58;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  iVar3 = *(int *)(unaff_gp + -0x19e8);
  if ((iVar3 != 0) && (*(int *)(param_1 + 4) == 1)) {
    FUN_ram_02d844bc(&local_58);
    local_58 = *(int *)(param_2 + 0x18);
    local_54 = *(int *)(param_2 + 0x1c);
    if (((*(uint *)(param_2 + 0x14) & 1) != 0) && ((local_58 != -1 || (local_54 != -1)))) {
      local_3c = local_3c | 1;
    }
    if ((*(char *)(param_2 + 1) == '\x01') && ((local_3c & 1) != 0)) {
      local_3c = local_3c | 2;
    }
    if (*(char *)(param_2 + 6) == '\0') {
      if (*(char *)(param_1 + 0x194) == '\0') {
        uVar2 = FUN_ram_02d845b4(&local_58,param_1 + 0x418);
        FUN_ram_02d84688(local_58,local_54,uStack_50,uStack_4c,uStack_48,uStack_44,local_40,local_3c
                         ,uStack_38,uStack_34,param_1,uVar2);
      }
    }
    else {
      FUN_ram_02d8457e(iVar3,param_1);
    }
    FUN_ram_02d844fa(local_58,local_54,uStack_50,uStack_4c,uStack_48,uStack_44,local_40,local_3c,
                     uStack_38,uStack_34,param_1 + 0x418);
    uVar1 = *(uint *)(param_1 + 0x32c);
    if (((((uVar1 & 4) != 0) && (*(int *)(param_1 + 0x428) == -1)) &&
        (*(int *)(param_1 + 0x42c) == -1)) && ((local_3c >> 1 & 1) != 0)) {
      *(int *)(param_1 + 0x428) = local_58;
      *(int *)(param_1 + 0x42c) = local_54;
      *(int *)(iVar3 + 0x428) = local_58;
      *(int *)(iVar3 + 0x42c) = local_54;
    }
    if (((uVar1 >> 1 & 1) != 0) && ((*(uint *)(iVar3 + 0x32c) >> 1 & 1) != 0)) {
      FUN_ram_02d8457e(iVar3,param_1);
      lVar4 = FUN_ram_02da36c2(*(undefined4 *)(iVar3 + 0x420),*(undefined4 *)(iVar3 + 0x424),
                               *(undefined4 *)(param_1 + 0x420),*(undefined4 *)(param_1 + 0x424));
      if (((int)((ulonglong)(lVar4 + 17999) >> 0x20) == 0) && ((uint)(lVar4 + 17999) < 35999)) {
        uVar2 = 0x22f;
        *(uint *)(param_1 + 0x32c) = *(uint *)(param_1 + 0x32c) & 0xffffffef | 4;
        *(uint *)(iVar3 + 0x32c) = *(uint *)(iVar3 + 0x32c) | 4;
      }
      else if (((int)((ulonglong)(lVar4 + 179999) >> 0x20) == 0) &&
              ((uint)(lVar4 + 179999) < 359999)) {
        uVar2 = 0x236;
        *(uint *)(param_1 + 0x32c) = *(uint *)(param_1 + 0x32c) | 0x14;
      }
      else {
        uVar2 = 0x23b;
      }
      FUN_ram_02e6869e("[%d]Presentation break,%llx,%llx\n",uVar2,*(undefined4 *)(iVar3 + 0x420),
                       *(undefined4 *)(iVar3 + 0x424),*(undefined4 *)(param_1 + 0x420),
                       *(undefined4 *)(param_1 + 0x424));
    }
  }
  return;
}
