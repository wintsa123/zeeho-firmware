// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000a8ab8、FUN_000645e0、FUN_00066128、FUN_00065970、FUN_000682b0，操作全局量 LAB_000683a4、DAT_000bbb28，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000682d8
// 地址：0x682d8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000682d8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)*param_1;
  if (puVar3 == (undefined4 *)0x0) {
    iVar2 = thunk_FUN_000a8ab8(1,0x15e8);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      return -999;
    }
    iVar2 = FUN_000645e0(iVar2 + 0x990,iVar2 + 0x158c);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)*param_1;
      *(undefined1 *)((int)puVar3 + 0x15b2) = 1;
      iVar2 = *param_1;
      *puVar3 = param_3;
      *(undefined1 *)(iVar2 + 0x15b0) = 0;
      *(undefined1 *)(*param_1 + 0x15b1) = 0;
      return 0;
    }
    puVar3 = (undefined4 *)*param_1;
    if (puVar3 == (undefined4 *)0x0) goto LAB_000683a4;
  }
  else {
    iVar2 = puVar3[0x232];
    if ((iVar2 != 0) || (iVar2 = FUN_00066128(&DAT_000bbb28), iVar2 != 0)) {
      *(undefined4 *)(iVar2 + 0x420) = *puVar3;
      puVar3[0x232] = iVar2;
      puVar3[0x56d] = 0x1000000;
      puVar3[0x56e] = 10;
      puVar3[0x56f] = 5;
      *(undefined2 *)(puVar3 + 0x263) = 0;
      *(undefined1 *)((int)puVar3 + 0x98e) = 1;
      puVar3[0x570] = 5;
      bVar1 = *(byte *)((int)puVar3 + 0x15b1);
      puVar3[0x572] = 0;
      puVar3[0x571] = 3;
      puVar3[bVar1 + 0x575] = 0;
      puVar3[bVar1 + 0x573] = puVar3[bVar1 + 0x573] | 1;
      puVar3[0x574] = 1;
      *param_1 = (int)puVar3;
      puVar3[0x576] = 0;
      puVar3[0x577] = 0;
      puVar3[0x578] = 0;
      puVar3[0x579] = 0xffffffff;
      FUN_00065970();
      return 0;
    }
    iVar2 = -999;
  }
  FUN_000682b0(puVar3);
LAB_000683a4:
  *param_1 = 0;
  return iVar2;
}
