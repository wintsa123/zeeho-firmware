// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420564a0、FUN_42056528、FUN_420567e8、FUN_42056634、FUN_42054a58，使用字符串 "internal error checking chromaticities"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42056a2c
// 地址：0x42056a2c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_42056a2c(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_88 [32];
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int local_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int local_24;

  local_68 = *param_3;
  local_64 = param_3[1];
  local_60 = param_3[2];
  local_5c = param_3[3];
  local_58 = param_3[4];
  local_54 = param_3[5];
  local_50 = param_3[6];
  local_4c = param_3[7];
  local_48 = param_3[8];
  if (((((((-1 < local_64) && (-1 < local_58)) && (-1 < local_4c)) &&
        ((-1 < local_68 && (-1 < local_5c)))) &&
       (((-1 < local_50 && ((-1 < local_60 && (-1 < local_54)))) && (-1 < local_48)))) &&
      ((local_5c <= 0x7fffffff - local_64 && (local_50 <= 0x7fffffff - (local_64 + local_58))))) &&
     ((iVar3 = local_4c + local_64 + local_58, iVar3 == 100000 ||
      (((((iVar1 = FUN_420564a0(&local_68,local_68,100000,iVar3), iVar1 != 0 &&
          (iVar1 = FUN_420564a0(&local_64,local_64,100000,iVar3), iVar1 != 0)) &&
         (iVar1 = FUN_420564a0(&local_60,local_60,100000,iVar3), iVar1 != 0)) &&
        (((iVar1 = FUN_420564a0(&local_5c,local_5c,100000,iVar3), iVar1 != 0 &&
          (iVar1 = FUN_420564a0(&local_58,local_58,100000,iVar3), iVar1 != 0)) &&
         ((iVar1 = FUN_420564a0(&local_54,local_54,100000,iVar3), iVar1 != 0 &&
          ((iVar1 = FUN_420564a0(&local_50,local_50,100000,iVar3), iVar1 != 0 &&
           (iVar1 = FUN_420564a0(&local_4c,local_4c,100000,iVar3), iVar1 != 0)))))))) &&
       (iVar3 = FUN_420564a0(&local_48,local_48,100000,iVar3), iVar3 != 0)))))) {
    iVar3 = FUN_42056528(auStack_88,&local_68);
    if (iVar3 == 0) {
      local_44 = local_68;
      iStack_40 = local_64;
      iStack_3c = local_60;
      iStack_38 = local_5c;
      local_34 = local_58;
      iStack_30 = local_54;
      iStack_2c = local_50;
      iStack_28 = local_4c;
      local_24 = local_48;
      iVar3 = FUN_420567e8(&local_44,auStack_88);
      if ((iVar3 == 0) && (iVar3 = FUN_42056634(&local_44,auStack_88), iVar3 == 0)) {
        uVar2 = FUN_42054a58(param_1,param_2,auStack_88,&local_68,param_4);
        return uVar2;
      }
    }
    if (iVar3 != 1) {
      *(ushort *)(param_2 + 0x4a) =
           ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 0x4a) << 0x11) >> 0x10) >> 1);
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"internal error checking chromaticities");
    }
  }
  *(ushort *)(param_2 + 0x4a) =
       ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 0x4a) << 0x11) >> 0x10) >> 1);
  png_benign_error(param_1,"invalid end points");
  return 0;
}
