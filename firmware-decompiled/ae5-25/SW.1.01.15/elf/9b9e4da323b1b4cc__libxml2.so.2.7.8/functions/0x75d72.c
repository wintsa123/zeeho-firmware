// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00075dbe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00075d72
// 地址：0x75d72
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00075d72(uint *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;

  do {
    if (param_2 == 0) {
      return 0;
    }
    puVar4 = *(uint **)(param_2 + 0xc);
    if (puVar4 != (uint *)0x0) {
      uVar3 = *puVar4;
      if (uVar3 < 9) {
        if (5 < uVar3) {
          iVar1 = FUN_00075d72(param_1,puVar4[3]);
LAB_00075dbe:
          if (iVar1 != 0) {
            return iVar1;
          }
        }
      }
      else if (uVar3 == 0x11) {
        if (puVar4 == param_1) {
          return param_2;
        }
        if ((-1 < (int)(puVar4[7] << 0x1f)) && (puVar4[3] != 0)) {
          uVar2 = *(undefined4 *)(puVar4[3] + 0xc);
          puVar4[7] = puVar4[7] | 1;
          iVar1 = FUN_00075d72(param_1,uVar2);
          puVar4[7] = puVar4[7] ^ 1;
          goto LAB_00075dbe;
        }
      }
    }
    param_2 = *(int *)(param_2 + 8);
  } while( true );
}
