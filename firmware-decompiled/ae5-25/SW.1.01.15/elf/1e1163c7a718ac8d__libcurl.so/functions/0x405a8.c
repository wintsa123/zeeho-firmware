// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_00075874、DAT_00075870，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000405a8
// 地址：0x405a8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000405a8(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  size_t __n;

  (*DAT_00075874)(*param_1);
  *param_1 = 0;
  if (param_2 != (undefined4 *)0x0) {
    if (8000000 < (uint)param_2[1]) {
      return 0x2b;
    }
    if ((int)(param_2[2] << 0x1f) < 0) {
      iVar1 = param_2[1] + 0xc;
    }
    else {
      iVar1 = 0xc;
    }
    puVar2 = (undefined4 *)(*DAT_00075870)(iVar1);
    if (puVar2 == (undefined4 *)0x0) {
      return 0x1b;
    }
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    *puVar2 = *param_2;
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    if ((int)(param_2[2] << 0x1f) < 0) {
      __n = param_2[1];
      *puVar2 = puVar2 + 3;
      memcpy(puVar2 + 3,(void *)*param_2,__n);
    }
    *param_1 = (int)puVar2;
  }
  return 0;
}
