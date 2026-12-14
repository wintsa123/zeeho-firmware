// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00076d7c、DAT_00076d40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00057068
// 地址：0x57068
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00057068(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  uVar2 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0xc) + (param_2 + 0x48) * 4);
    while( true ) {
      if (puVar4 == (undefined4 *)0x0) {
        return 0;
      }
      if ((undefined *)*puVar4 == &DAT_00076d7c || (undefined *)*puVar4 == &DAT_00076d40) break;
      puVar4 = (undefined4 *)puVar4[1];
    }
    iVar1 = puVar4[2];
    uVar5 = *(undefined4 *)(iVar1 + 0x18);
    pcVar3 = *(code **)(DAT_00076d34 + 0x3c);
    *(int *)(iVar1 + 0x18) = param_1;
    uVar2 = (*pcVar3)(iVar1,param_3,&DAT_00076d34,pcVar3,param_4);
    *(undefined4 *)(puVar4[2] + 0x18) = uVar5;
  }
  return uVar2;
}
