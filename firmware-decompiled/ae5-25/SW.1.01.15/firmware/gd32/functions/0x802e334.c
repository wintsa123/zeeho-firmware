// 功能：为已启用的发送记录更新待发次数，按描述符模式及变更标志选择一次或配置次数，不降低已有计数。未就绪或记录停用时返回 0x80。
// 名称：FUN_0802e334
// 地址：0x802e334
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0802e334(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  char local_1a;
  char local_19;

  local_1a = '\0';
  iVar2 = FUN_0802edf0();
  if (iVar2 != 1) {
    return 0x80;
  }
  iVar2 = FUN_0802edfc(param_1,1,&local_19);
  if (local_19 != '\x01') {
    return 0;
  }
  pbVar3 = (byte *)FUN_0802ee4c(param_1,1);
  FUN_0802ea56(param_1,param_2,&local_1a);
  if (pbVar3[0x10] == 0) {
    return 0x80;
  }
  bVar1 = *(byte *)(iVar2 + 0x30);
  bVar4 = 1;
  if ((byte)(bVar1 - 1) < 2) {
    if (3 < bVar1) goto LAB_0802e3ae;
    if (1 < bVar1) goto LAB_0802e3be;
    if (bVar1 != 1) {
      return 0;
    }
  }
  else {
    if (1 < (byte)(bVar1 - 3)) {
      return 0;
    }
    if (local_1a == '\0') {
      return 0;
    }
    if (bVar1 < 4) goto LAB_0802e3be;
LAB_0802e3ae:
    if (bVar1 != 4) {
      return 0;
    }
  }
  bVar4 = *(byte *)(iVar2 + 9);
  if (bVar4 == 0) {
    bVar4 = 1;
  }
LAB_0802e3be:
  // 同一通道已有更大的请求次数时保留原值。
  if (*pbVar3 < bVar4) {
    *pbVar3 = bVar4;
  }
  return 0;
}
