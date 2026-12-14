// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002298c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008a978
// 地址：0x8a978
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008a978(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)param_1[10];
  puVar1 = (undefined4 *)param_1[8];
  if (puVar1 == puVar4 + 0x241) {
    uVar2 = FUN_0002298c(0x904);
    puVar3 = (undefined4 *)param_1[10];
    *puVar4 = uVar2;
    puVar3 = (undefined4 *)*puVar3;
    param_1[10] = puVar3;
    puVar1 = puVar3 + 1;
    *puVar3 = 0;
  }
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[8] = puVar1 + 9;
  *puVar1 = 0;
  puVar1[1] = uVar2;
  puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[4] = 0;
  puVar1[5] = uVar2;
  puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[7] = 0;
  puVar1[8] = uVar2;
  if (*param_2 == 0) {
    *param_3 = (int)puVar1;
    *param_2 = (int)puVar1;
  }
  else {
    *(undefined4 **)(*param_3 + 8) = puVar1;
    *param_3 = (int)puVar1;
  }
  uVar2 = *param_1;
  *puVar1 = param_4;
  puVar1[1] = 0xffffffff;
  puVar1[3] = uVar2;
  return;
}
