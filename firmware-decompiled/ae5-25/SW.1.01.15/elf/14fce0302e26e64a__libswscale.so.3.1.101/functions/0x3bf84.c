// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、FUN_00035ed0、av_log，使用字符串 "unsupported planar RGB conversion %s -> %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003bf84
// 地址：0x3bf84
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

undefined4
FUN_0003bf84(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,undefined4 param_5,
            int *param_6,int *param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_54 = *param_2;
  local_58 = param_2[1];
  local_34 = *param_3;
  uStack_38 = param_3[1];
  local_50 = param_2[2];
  local_4c = param_2[3];
  local_30 = param_3[2];
  local_2c = param_3[3];
  uStack_48 = local_50;
  local_44 = local_54;
  local_40 = local_58;
  local_3c = local_4c;
  uStack_28 = local_30;
  local_24 = local_34;
  local_20 = uStack_38;
  local_1c = local_2c;
  puVar1 = (undefined4 *)av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
  puVar2 = (undefined4 *)av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
  bVar5 = *(byte *)((int)puVar1 + 7) & 1;
  uVar3 = ((*(byte *)((int)puVar1 + 9) & 0x7f) >> 3) + 1;
  if ((int)((uint)*(byte *)((int)puVar2 + 7) << 0x1f) < 0) {
    bVar5 = bVar5 + 2;
  }
  if ((*(byte *)((int)puVar1 + 7) & 0x30) == 0x30 && 8 < uVar3) {
    iVar4 = *(int *)(param_1 + 0x34);
    if (iVar4 < 0x125) {
      if (0x122 < iVar4) {
        FUN_00035ed0(&uStack_48,&uStack_28,param_4 * *param_7 + *param_6,*param_7,param_5,1,bVar5,
                     uVar3,*(undefined4 *)(param_1 + 8));
        return param_5;
      }
      if (iVar4 < 0x2b) {
        if (0x28 < iVar4) {
          FUN_00035ed0(&uStack_48,&uStack_28,param_4 * *param_7 + *param_6,*param_7,param_5,0,bVar5,
                       uVar3,*(undefined4 *)(param_1 + 8));
          return param_5;
        }
      }
      else if (iVar4 - 0x43U < 2) {
        FUN_00035ed0(&local_58,&uStack_38,param_4 * *param_7 + *param_6,*param_7,param_5,0,bVar5,
                     uVar3,*(undefined4 *)(param_1 + 8));
        return param_5;
      }
    }
    else if (iVar4 - 0x125U < 2) {
      FUN_00035ed0(&local_58,&uStack_38,param_4 * *param_7 + *param_6,*param_7,param_5,1,bVar5,uVar3
                   ,*(undefined4 *)(param_1 + 8));
      return param_5;
    }
    av_log(param_1,0x10,"unsupported planar RGB conversion %s -> %s\n",*puVar1,*puVar2);
  }
  else {
    av_log(param_1,0x10,"unsupported planar RGB conversion %s -> %s\n",*puVar1,*puVar2);
  }
  return param_5;
}
