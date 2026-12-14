// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0003ca8c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011758
// 地址：0x11758
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00011758(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  param_1[1] = 0;
  if (param_2 != 0x3e) {
    puVar2 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar2 + 5) = 0x3e0000000c;
    puVar2[7] = param_2;
    (*(code *)*puVar2)();
  }
  if (param_3 != 0x178) {
    puVar2 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar2 + 5) = 0x17800000015;
    puVar2[7] = param_3;
    (*(code *)*puVar2)(param_1);
  }
  iVar3 = param_1[3];
  iVar4 = *param_1;
  memset(param_1,0,0x178);
  param_1[3] = iVar3;
  *param_1 = iVar4;
  FUN_0003ca8c(param_1);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = iVar3;
  param_1[0x13] = iVar4;
  param_1[0x14] = iVar1;
  param_1[0x15] = 0;
  param_1[0x16] = iVar3;
  param_1[0x17] = iVar4;
  param_1[0x18] = iVar1;
  param_1[0x19] = 0;
  param_1[0x1a] = iVar3;
  param_1[0x1b] = iVar4;
  param_1[0x1c] = iVar1;
  param_1[0x1d] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3ff00000;
  param_1[0x5c] = 0;
  param_1[5] = 100;
  return;
}
