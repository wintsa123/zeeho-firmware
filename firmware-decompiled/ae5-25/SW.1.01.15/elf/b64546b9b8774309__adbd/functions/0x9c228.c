// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326，使用字符串 "cms_env.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009c228
// 地址：0x9c228
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0009c228(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (*param_1 == 2) {
    puVar2 = *(undefined4 **)(param_1[1] + 4);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1[1] + 8);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *puVar2;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = puVar2[1];
    }
    if (param_5 != (undefined4 *)0x0) {
      if (puVar2[2] == 0) {
        *param_5 = 0;
      }
      else {
        *param_5 = *(undefined4 *)puVar2[2];
      }
    }
    if (param_6 != (undefined4 *)0x0) {
      if (puVar2[2] == 0) {
        *param_6 = 0;
      }
      else {
        *param_6 = *(undefined4 *)(puVar2[2] + 4);
      }
    }
    uVar1 = 1;
  }
  else {
    FUN_00020326(0x2e,0x89,0x7b,"cms_env.c",0x252);
    uVar1 = 0;
  }
  return uVar1;
}
