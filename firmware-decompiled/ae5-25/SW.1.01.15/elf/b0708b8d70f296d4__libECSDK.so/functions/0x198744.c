// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a26f0、FUN_001af6b0、FUN_0019d4e0、FUN_001af540、FUN_001af854，使用字符串 "IwESaIwEE7replaceEN9__gnu_cxx17__normal_itera…"，并访问全局量 DAT_003624ec，根据条件分支处理。
// 名称：FUN_00198744
// 地址：0x198744
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00198744(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)(*DAT_003624ec)(1,0xcc);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = "IwESaIwEE7replaceEN9__gnu_cxx17__normal_iteratorIPwS2_EES6_S5_S5_";
  iVar2 = FUN_001a26f0(puVar1 + 0x11);
  if (((iVar2 == 0) &&
      (iVar2 = FUN_001af6b0(puVar1 + 0x18,param_1,0x197f75,&LAB_00197f64_1,&LAB_00197f50_1),
      iVar2 == 0)) && (iVar2 = FUN_0019d4e0(puVar1 + 0x1f,param_2), iVar2 == 0)) {
    FUN_001af540(puVar1 + 5,0);
    FUN_001af540(puVar1 + 9,0);
    *(undefined1 *)(puVar1 + 0x1e) = 1;
    puVar1[0x2a] = 0xffffffff;
    return puVar1;
  }
  FUN_001af854(puVar1 + 0x18);
  FUN_001af854(puVar1 + 0x11);
  FUN_0019d540(puVar1 + 0x1f);
  FUN_001af5a4(puVar1 + 5,0);
  FUN_001af5a4(puVar1 + 9,0);
  (*DAT_003624e0)(puVar1);
  return (undefined4 *)0x0;
}
