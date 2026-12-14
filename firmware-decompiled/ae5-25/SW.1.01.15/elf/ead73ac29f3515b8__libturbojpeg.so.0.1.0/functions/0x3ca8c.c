// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0003cbfc、FUN_0003cbcc、FUN_0003cc00、getenv、__isoc99_sscanf，使用字符串 "JPEGMEM"，并访问全局量 LAB_0003c0dc_1，根据条件分支处理。
// 名称：FUN_0003ca8c
// 地址：0x3ca8c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003ca8c(int *param_1)

{
  undefined8 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  byte local_1d;
  int local_1c [2];

  param_1[1] = 0;
  local_1c[0] = FUN_0003cbfc();
  puVar1 = (undefined8 *)FUN_0003cbcc(param_1,0x54);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_0003cc00(param_1);
    puVar4 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar4 + 5) = 0x36;
    (*(code *)*puVar4)(param_1);
  }
  *puVar1 = 0x3c1090003be29;
  puVar1[1] = 0x3c1f90003c309;
  puVar1[2] = 0x3bf810003bfc5;
  puVar1[3] = 0x3c5d10003c449;
  *(int *)((int)puVar1 + 0x2c) = local_1c[0];
  *(undefined4 *)(puVar1 + 6) = 1000000000;
  *(undefined4 *)(puVar1 + 4) = 0x3c829;
  *(undefined4 *)((int)puVar1 + 0x24) = 0x3c009;
  *(undefined1 **)(puVar1 + 5) = &LAB_0003c0dc_1;
  *(undefined4 *)((int)puVar1 + 0x34) = 0;
  *(undefined4 *)(puVar1 + 7) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)puVar1 + 0x3c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(puVar1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)puVar1 + 0x44) = 0;
  *(undefined4 *)(puVar1 + 9) = 0;
  *(undefined4 *)((int)puVar1 + 0x4c) = 0x54;
  param_1[1] = (int)puVar1;
  pcVar2 = getenv("JPEGMEM");
  if (pcVar2 != (char *)0x0) {
    local_1d = 0x78;
    iVar3 = __isoc99_sscanf(pcVar2,"%ld%c",local_1c,&local_1d);
    if (0 < iVar3) {
      if ((local_1d & 0xdf) == 0x4d) {
        local_1c[0] = local_1c[0] * 1000;
      }
      *(int *)((int)puVar1 + 0x2c) = local_1c[0] * 1000;
    }
  }
  return;
}
