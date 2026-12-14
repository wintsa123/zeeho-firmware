// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d972，操作全局量 LAB_000990e6、LAB_000990fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009907e
// 地址：0x9907e
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009907e(byte *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint *puVar4;
  int iVar5;
  byte *local_2c;
  uint local_28 [4];

  local_28[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_28[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_28[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28[0] = 0;
  iVar5 = 0;
  puVar4 = local_28;
  while( true ) {
    uVar2 = FUN_0009d972(param_1,&local_2c,0);
    *puVar4 = uVar2;
    if (local_2c == param_1) {
      return 0;
    }
    bVar1 = *local_2c;
    if ((bVar1 != 0) && (bVar1 != 0x2e)) {
      return 0;
    }
    if (9 < *param_1 - 0x30) {
      return 0;
    }
    if (bVar1 == 0) break;
    iVar5 = iVar5 + 1;
    param_1 = local_2c + 1;
    puVar4 = puVar4 + 1;
    if (iVar5 == 4) {
      return 0;
    }
  }
  if (iVar5 == 1) {
LAB_000990e6:
    local_28[2] = local_28[1] & 0xffff;
    local_28[1] = local_28[1] >> 0x10;
  }
  else if (iVar5 != 2) {
    if (iVar5 != 0) goto LAB_000990fa;
    local_28[1] = local_28[0] & 0xffffff;
    local_28[0] = local_28[0] >> 0x18;
    goto LAB_000990e6;
  }
  local_28[3] = local_28[2] & 0xff;
  local_28[2] = local_28[2] >> 8;
LAB_000990fa:
  puVar3 = (undefined1 *)(param_2 + -1);
  puVar4 = local_28;
  do {
    if (0xff < *puVar4) {
      return 0;
    }
    puVar3 = puVar3 + 1;
    *puVar3 = (char)*puVar4;
    puVar4 = puVar4 + 1;
  } while (puVar3 != (undefined1 *)(param_2 + 3));
  return 1;
}
