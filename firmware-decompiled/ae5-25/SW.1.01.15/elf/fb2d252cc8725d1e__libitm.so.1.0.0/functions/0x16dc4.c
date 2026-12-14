// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016dc4
// 地址：0x16dc4
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016dc4(int param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  uVar3 = *(uint *)(param_1 + 0xc4);
  if (param_2 < uVar3) {
    iVar6 = ~param_2 + uVar3;
    iVar5 = 0;
    while( true ) {
      if (uVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x16e04);
        (*pcVar1)();
      }
      *(uint *)(param_1 + 0xc4) = uVar3 - 1;
      iVar4 = (uVar3 - 1) * 0x18;
      iVar2 = *(int *)(param_1 + 200) + iVar4;
      if (*(char *)(iVar2 + 8) == '\0') {
        (**(code **)(*(int *)(param_1 + 200) + iVar4))(*(undefined4 *)(iVar2 + 4));
      }
      if (iVar5 == iVar6) break;
      uVar3 = *(uint *)(param_1 + 0xc4);
      iVar5 = iVar5 + 1;
    }
  }
  return;
}
