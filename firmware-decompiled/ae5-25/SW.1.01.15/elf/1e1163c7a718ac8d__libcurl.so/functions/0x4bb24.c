// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00018ebc、FUN_0004b98c、FUN_00023ba0、FUN_0002a908、free，操作全局量 DAT_00075880、DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004bb24
// 地址：0x4bb24
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0004bb24(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = 0x1b;
  puVar1 = (undefined4 *)(*DAT_00075880)(1,0xc78,param_3,DAT_00075880,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xc0dedbad;
    iVar2 = FUN_00018ebc(puVar1,puVar1 + 0x230);
    if (iVar2 == 0) {
      iVar2 = FUN_0004b98c(puVar1);
      if (iVar2 == 0) {
        FUN_00023ba0(puVar1 + 0x1f2,0x19000);
        FUN_0002a908(puVar1);
        puVar1[0x1f1] = 0xffffffff;
        puVar1[0x1b1] = puVar1[0x1b1] | 0x10;
        *(undefined8 *)(puVar1 + 0x1f8) = 0xff;
        *param_1 = puVar1;
        return 0;
      }
      free((void *)puVar1[0x230]);
      FUN_00023bac(puVar1 + 0x1f2);
      FUN_0004b8e8(puVar1);
    }
    (*DAT_00075874)(puVar1);
  }
  return iVar2;
}
