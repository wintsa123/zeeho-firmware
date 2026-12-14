// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d12fe8、FUN_ram_02d1445c、FUN_ram_02e6c3c2，操作全局量 DAT_ram_02fbb5f8、DAT_ram_02fbb5fc，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e71b92
// 地址：0x2e71b92
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02e71b92(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;

  uVar2 = (int)param_2 >> 0x14 & 0x7ff;
  uVar5 = uVar2 - 0x3ff;
  iVar1 = (int)param_2 >> 0x1f;
  if ((int)uVar5 < 0x14) {
    if ((int)uVar5 < 0) {
      if ((param_2 & 0x7fffffff) != 0 || param_1 != 0) {
        uVar3 = *(undefined4 *)(&DAT_ram_02fbb5f8 + iVar1 * -8);
        uVar4 = *(undefined4 *)(&DAT_ram_02fbb5fc + iVar1 * -8);
        uVar6 = FUN_ram_02d12fe8(uVar3,uVar4,param_1,
                                 ((param_1 | -param_1) & 0x80) << 0xc | param_2 & 0xfffe0000);
        uVar6 = FUN_ram_02d1445c(uVar6,uVar3,uVar4);
        param_1 = (uint)uVar6;
        param_2 = (uint)((ulonglong)uVar6 >> 0x20) & 0x7fffffff | iVar1 * -0x80000000;
      }
    }
    else {
      uVar2 = 0xfffff >> (uVar5 & 0x1f);
      if ((uVar2 & param_2) != 0 || param_1 != 0) {
        uVar2 = uVar2 >> 1;
        if ((uVar2 & param_2) == 0 && param_1 == 0) {
          param_1 = 0;
        }
        else if (uVar5 == 0x13) {
          param_1 = 0x40000000;
        }
        else {
          param_2 = 0x20000 >> (uVar5 & 0x1f) | param_2 & ~uVar2;
        }
        goto LAB_ram_02e71c92;
      }
    }
  }
  else if ((int)uVar5 < 0x34) {
    uVar2 = uVar2 - 0x413;
    uVar5 = 0xffffffff >> (uVar2 & 0x1f);
    if ((uVar5 & param_1) != 0) {
      uVar5 = uVar5 >> 1;
      if ((uVar5 & param_1) != 0) {
        param_1 = param_1 & ~uVar5 | 0x40000000 >> (uVar2 & 0x1f);
      }
LAB_ram_02e71c92:
      uVar3 = *(undefined4 *)(&DAT_ram_02fbb5f8 + iVar1 * -8);
      uVar4 = *(undefined4 *)(&DAT_ram_02fbb5fc + iVar1 * -8);
      uVar6 = FUN_ram_02d12fe8(uVar3,uVar4,param_1,param_2);
      uVar6 = FUN_ram_02d1445c(uVar6,uVar3,uVar4);
      return uVar6;
    }
  }
  else if (uVar5 == 0x400) {
    uVar6 = FUN_ram_02e6c3c2(param_1,param_2,1);
    return uVar6;
  }
  return CONCAT44(param_2,param_1);
}
