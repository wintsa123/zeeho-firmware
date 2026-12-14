// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c2a0、FUN_00020326，使用字符串 "cms_lib.c"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0009fc12
// 地址：0x9fc12
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0009fc12(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = FUN_0002c2a0(*param_1);
  if (iVar1 == 0x312) {
    return (undefined4 *)(*(int *)(param_1[1] + 0xc) + 4);
  }
  if (iVar1 < 0x313) {
    if (iVar1 < 0x1b) {
      if (0x14 < iVar1) {
        switch(iVar1) {
        case 0x15:
          return param_1 + 1;
        case 0x16:
          return (undefined4 *)(*(int *)(param_1[1] + 8) + 4);
        case 0x17:
          return (undefined4 *)(*(int *)(param_1[1] + 0xc) + 8);
        case 0x19:
          return (undefined4 *)(*(int *)(param_1[1] + 8) + 4);
        case 0x1a:
          return (undefined4 *)(*(int *)(param_1[1] + 4) + 8);
        }
      }
    }
    else if (iVar1 == 0xcd) {
      return (undefined4 *)(*(int *)(param_1[1] + 0x14) + 4);
    }
  }
  if (*(int *)param_1[1] == 4) {
    puVar2 = (undefined4 *)(param_1[1] + 4);
  }
  else {
    FUN_00020326(0x2e,0x81,0x98,"cms_lib.c",0xee);
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}
