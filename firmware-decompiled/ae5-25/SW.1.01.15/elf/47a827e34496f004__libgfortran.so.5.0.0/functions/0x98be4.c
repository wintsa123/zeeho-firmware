// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000229f8、__fxstat64、__errno_location、FUN_0002298c，操作全局量 PTR_FUN_000988a4_1_000c3e8c、DAT_000c49f0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00098be4
// 地址：0x98be4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00098be4(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  stat64 local_80;

  puVar1 = (undefined4 *)FUN_000229f8(1,0x58);
  puVar1[0xc] = param_1;
  while (iVar3 = __fxstat64(3,param_1,&local_80), iVar3 == -1) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    if (iVar3 != 4) {
      *(undefined8 *)(puVar1 + 0x12) = 0xff;
      *(undefined8 *)(puVar1 + 0x10) = 0xff;
      *(undefined8 *)(puVar1 + 8) = 0;
      if (iVar3 == 9) {
        puVar1[0xc] = 0xffffffff;
      }
      puVar1[10] = 0;
      *puVar1 = &PTR_FUN_000988a4_1_000c3e8c;
      return puVar1;
    }
  }
  puVar1[0x10] = (undefined4)local_80.st_dev;
  puVar1[0x11] = local_80.st_dev._4_4_;
  puVar1[0x12] = (undefined4)local_80.st_ino;
  puVar1[0x13] = local_80.st_ino._4_4_;
  puVar1[8] = (undefined4)local_80.st_size;
  puVar1[9] = local_80.st_size._4_4_;
  if ((((local_80.st_mode & 0xf000) == 0x8000) && (DAT_000c49f0 == 0)) &&
     ((DAT_000c49f4 == 0 || (2 < (uint)puVar1[0xc])))) {
    *puVar1 = &PTR_FUN_00098910_1_000c3e20;
    if (param_2 == 0) {
      iVar3 = DAT_000c4a04;
      if (DAT_000c4a04 < 1) {
        iVar3 = 0x2000;
      }
    }
    else {
      iVar3 = DAT_000c4a00;
      if (DAT_000c4a00 < 1) {
        puVar1[0xb] = 0x20000;
        goto LAB_00098ca6;
      }
    }
    puVar1[0xb] = iVar3;
  }
  else {
    if (param_2 == 0) {
      puVar1[10] = 0;
      *puVar1 = &PTR_FUN_000988a4_1_000c3e8c;
      return puVar1;
    }
    *(undefined1 *)(puVar1 + 0x14) = 1;
    *puVar1 = &PTR_FUN_00098910_1_000c3e20;
    if (DAT_000c4a00 < 1) {
      iVar3 = 0x20000;
    }
    else {
      iVar3 = DAT_000c4a00;
    }
    puVar1[0xb] = iVar3;
  }
LAB_00098ca6:
  uVar4 = FUN_0002298c();
  puVar1[10] = uVar4;
  return puVar1;
}
