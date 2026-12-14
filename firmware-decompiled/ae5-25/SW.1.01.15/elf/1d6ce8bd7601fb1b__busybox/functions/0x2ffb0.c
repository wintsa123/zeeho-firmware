// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_0001a79c，操作全局量 DAT_000a2e24，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ffb0
// 地址：0x2ffb0
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0002ffb0(byte *param_1,undefined8 *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined8 uVar6;

  pbVar5 = param_1;
  if (*param_1 == 0x2b) {
    pbVar5 = param_1 + 1;
  }
  bVar1 = *pbVar5;
  uVar4 = bVar1 - 0x30;
  if (uVar4 < 10) {
    puVar2 = (undefined1 *)FUN_0008b864(pbVar5,0x2e,param_3,uVar4,param_1,param_2,param_3);
    if (puVar2 == (undefined1 *)0x0) {
      if (bVar1 == 0x30) {
        if ((pbVar5[1] & 0xdf) == 0x58) {
          uVar3 = 0x10;
        }
        else {
          uVar3 = 8;
        }
      }
      else {
        uVar3 = 8;
      }
    }
    else {
      uVar3 = 10;
      *puVar2 = 0;
    }
    uVar6 = FUN_0001a79c(pbVar5,uVar3,0xffffffff,0xffffffff,&DAT_000a2e24);
    *param_2 = uVar6;
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0x2e;
    }
    uVar4 = ~*(uint *)((int)param_2 + 4) >> 0x1f;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
