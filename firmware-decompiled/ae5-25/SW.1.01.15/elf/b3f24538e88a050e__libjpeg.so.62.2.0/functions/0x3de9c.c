// 功能：实现 jinit_memory_mgr：处理相关业务逻辑；调用 jpeg_mem_init、jpeg_get_small、jpeg_mem_term、getenv、__isoc99_sscanf，使用字符串 "JPEGMEM"，并访问全局量 LAB_0003d4ec_1，根据条件分支处理。
// 名称：jinit_memory_mgr
// 地址：0x3de9c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_memory_mgr(int *param_1)

{
  undefined8 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  byte local_1d;
  int local_1c [2];

  param_1[1] = 0;
  local_1c[0] = jpeg_mem_init();
  puVar1 = (undefined8 *)jpeg_get_small(param_1,0x54);
  if (puVar1 == (undefined8 *)0x0) {
    jpeg_mem_term(param_1);
    puVar4 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar4 + 5) = 0x36;
    (*(code *)*puVar4)(param_1);
  }
  *puVar1 = 0x3d5190003d239;
  puVar1[1] = 0x3d6090003d719;
  puVar1[2] = 0x3d3910003d3d5;
  puVar1[3] = 0x3d9e10003d859;
  *(int *)((int)puVar1 + 0x2c) = local_1c[0];
  *(undefined4 *)(puVar1 + 6) = 1000000000;
  *(undefined4 *)(puVar1 + 4) = 0x3dc39;
  *(undefined4 *)((int)puVar1 + 0x24) = 0x3d419;
  *(undefined1 **)(puVar1 + 5) = &LAB_0003d4ec_1;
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
