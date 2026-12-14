// 功能：解析 overlayfs dentry 的真实底层 dentry：依据 dentry 标志与层信息选择 upper 或 lower 层，必要时调用 ovl_open_maybe_copy_up 或层 dentry 的 d_real 回调，返回实际承载文件的对象。
// 名称：ovl_d_real
// 地址：0xc04e8e24
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * ovl_d_real(uint *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined *puVar3;
  int *piVar4;

  if ((*param_1 & 0x600000) == 0x200000) {
    if (param_2 == 0) {
      return param_1;
    }
    if (param_1[10] == param_2) {
      return param_1;
    }
  }
  else {
    if ((*param_1 & 0x700000) == 0) {
      return param_1;
    }
    if ((param_3 != 0) &&
       (puVar2 = (uint *)ovl_open_maybe_copy_up(param_1,param_3), puVar2 != (uint *)0x0)) {
      return puVar2;
    }
    piVar4 = (int *)param_1[0x19];
    puVar2 = (uint *)*piVar4;
    if (puVar2 == (uint *)0x0) {
      if ((piVar4[6] != 0) && (puVar2 = (uint *)piVar4[8], puVar2 != (uint *)0x0)) {
        if ((int)(*puVar2 << 5) < 0) goto LAB_c04e8ed4;
joined_r0xc04e8eb2:
        if (param_2 == 0) {
          return puVar2;
        }
        goto LAB_c04e8e98;
      }
      if (param_2 == 0) {
        puVar3 = &DAT_c0759e84;
        uVar1 = 0;
        goto LAB_c04e8e48;
      }
    }
    else {
      if ((param_2 == 0) || (param_2 == puVar2[10])) {
        return puVar2;
      }
      if ((piVar4[6] != 0) && (puVar2 = (uint *)piVar4[8], puVar2 != (uint *)0x0)) {
        if ((int)(*puVar2 << 5) < 0) {
LAB_c04e8ed4:
          puVar2 = (uint *)(**(code **)(puVar2[0x16] + 0x30))(puVar2,param_2,param_3);
          goto joined_r0xc04e8eb2;
        }
LAB_c04e8e98:
        if (param_2 == puVar2[10]) {
          return puVar2;
        }
      }
    }
  }
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  puVar3 = (undefined *)(*(int *)(param_2 + 0x1c) + 0x228);
LAB_c04e8e48:
  warn_slowpath_fmt("fs/overlayfs/super.c",0x151,"ovl_d_real(%pd4, %s:%lu): real dentry not found\n"
                    ,param_1,puVar3,uVar1);
  return param_1;
}
