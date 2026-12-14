// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e3100e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e30f68
// 地址：0x2e30f68
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_02e30f68(uint param_1,uint param_2,uint *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint local_20;
  undefined4 local_1c;

  if ((_DAT_ram_9c000268 >> 4 & 1) == 0) {
    uVar3 = 2160000000;
  }
  else {
    uVar3 = 1620000000;
  }
  iVar4 = 0;
  local_20 = 0;
  local_1c = 0;
  uVar3 = uVar3 / 1000;
  param_1 = param_1 / 1000;
  do {
    uVar3 = uVar3 >> iVar4 + 3;
    uVar1 = uVar3 / param_1;
    if (uVar1 - 1 < 0xffff) {
      uVar2 = ((uVar3 % param_1) * 10000) / param_1;
      uVar5 = (uVar3 * 10000) / (uVar2 + uVar1 * 10000);
      if ((uVar5 != 0) && (uVar5 < param_2 / 1000)) {
        local_1c = CONCAT22(10000,(short)uVar2);
        local_20 = CONCAT22((short)uVar1,(short)(iVar4 << 2)) | 3;
LAB_ram_02e3100e:
        *param_3 = local_20;
        *param_4 = local_1c;
        return uVar5 * 1000;
      }
    }
    else {
      uVar5 = 0;
    }
    if (iVar4 == 1) goto LAB_ram_02e3100e;
    iVar4 = 1;
  } while( true );
}
