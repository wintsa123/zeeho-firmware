// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f8a8、FUN_0004169c、FUN_000417a2，操作全局量 DAT_00707944、DAT_00ac3fd8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003bb20
// 地址：0x3bb20
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003bb20(void)

{
  undefined4 *puVar1;
  undefined *puVar2;
  int iVar3;

  if (DAT_00707944 == 0) {
    DAT_00ac3fd8 = &DAT_00707948;
    DAT_00ac3fe0 = 0x48;
    FUN_0009f8a8(&DAT_00ac3fd4,6,9,&DAT_00441330,1,1,&DAT_0044133c,1,1,0,0,0,4);
    DAT_00ac3fe8 = &DAT_00707a68;
    DAT_00ac3ff0 = 0xc6;
    FUN_0009f8a8(&DAT_00ac3fe4,7,0x1c,&DAT_004412f8,1,1,&DAT_00441314,1,1,0,0,0,4);
    DAT_00ac3ff8 = &DAT_00707d80;
    DAT_00ac4000 = 0x40;
    FUN_0009f8a8(&DAT_00ac3ff4,6,0x10,&DAT_004412b1,2,1,&DAT_004412b0,2,1,0,0,0,4);
    DAT_00707e84 = &DAT_00707e90;
    DAT_00707e8c = 0x21a;
    FUN_0009f8a8(&DAT_00707e80,9,0x21,&DAT_0044126d,2,1,&DAT_0044126c,2,1,0,0,0,4);
    FUN_0004169c(&DAT_005c3af0,&DAT_00ac3cc0);
    FUN_0004169c(&DAT_005c3b9c,&DAT_00ac3e46);
    if (DAT_005c3b1c == 0) {
      puVar2 = &DAT_00719d78;
      iVar3 = 0;
      puVar1 = &DAT_005c3b1c;
      do {
        iVar3 = iVar3 + 1;
        *puVar1 = puVar2;
        puVar2 = puVar2 + 0x8a8;
        puVar1 = puVar1 + 1;
      } while (iVar3 != 0x20);
      FUN_000417a2(&DAT_005c3af0,0x22a);
    }
    if (DAT_005c3bc8 == 0) {
      puVar2 = &DAT_00708878;
      iVar3 = 0;
      puVar1 = &DAT_005c3bc8;
      do {
        iVar3 = iVar3 + 1;
        *puVar1 = puVar2;
        puVar2 = puVar2 + 0x8a8;
        puVar1 = puVar1 + 1;
      } while (iVar3 != 0x20);
      FUN_000417a2(&DAT_005c3b9c,0x22a);
    }
    DAT_00708704 = 0x50;
    DAT_007086fc = &DAT_00708708;
    FUN_0009f8a8(&DAT_007086f8,6,0xf,&DAT_004412d9,2,1,&DAT_004412d8,2,1,0,0,0,4);
    DAT_0070884c = &DAT_00708858;
    DAT_00708854 = 8;
    FUN_0009f8a8(&DAT_00708848,3,4,&DAT_004412d1,2,1,&DAT_004412d0,2,1,0,0,0,4);
    DAT_00707944 = 1;
  }
  return;
}
