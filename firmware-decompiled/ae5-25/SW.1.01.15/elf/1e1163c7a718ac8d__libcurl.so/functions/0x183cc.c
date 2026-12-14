// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018390、FUN_00035148，操作全局量 DAT_00075874，根据条件分支处理，包含循环遍历。
// 名称：FUN_000183cc
// 地址：0x183cc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000183cc(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(param_1 + 4);
    do {
      while( true ) {
        puVar4 = (undefined4 *)*puVar2;
        puVar3 = (undefined4 *)puVar2[2];
        if (((puVar4[2] == param_2) && (*(ushort *)(puVar4 + 1) == param_4)) &&
           (iVar1 = FUN_00018390(param_3,*puVar4), iVar1 != 0)) break;
        puVar2 = puVar3;
        if (puVar3 == (undefined4 *)0x0) {
          return;
        }
      }
      FUN_00035148(param_1 + 4,puVar2,0);
      (*DAT_00075874)(*puVar4);
      (*DAT_00075874)(puVar4[3]);
      (*DAT_00075874)(puVar4);
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  return;
}
