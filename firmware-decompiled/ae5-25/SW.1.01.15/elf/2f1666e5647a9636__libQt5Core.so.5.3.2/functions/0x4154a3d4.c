// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a39c，操作全局量 DAT_41661f74，根据条件分支处理，包含循环遍历。
// 名称：FUN_4154a3d4
// 地址：0x4154a3d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4154a3d4(int param_1,int param_2,int param_3,byte *param_4)

{
  int extraout_r2;
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined8 uVar4;

  puVar3 = (undefined2 *)(param_1 + param_2 * 2 + -2);
  iVar2 = 0;
  *param_4 = 0;
  while( true ) {
    if (param_3 <= param_2) {
      return param_2;
    }
    puVar3 = puVar3 + 1;
    uVar4 = FUN_4154a39c(*puVar3);
    if (param_2 == (int)((ulonglong)uVar4 >> 0x20)) {
      if ((uint)uVar4 == 0) {
        bVar1 = 0;
      }
      else {
        bVar1 = ((byte)((ulonglong)uVar4 >> 0x18) ^ 1) & 1;
      }
      *param_4 = bVar1;
    }
    iVar2 = (int)(char)(&DAT_41661f74)[iVar2 * 0xc + ((uint)uVar4 & 0xffff)];
    if (iVar2 < 0) break;
    param_2 = param_2 + 1;
    param_3 = extraout_r2;
  }
  return param_2;
}
