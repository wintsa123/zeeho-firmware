// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00038548
// 地址：0x38548
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00038548(ushort *param_1,int param_2,undefined1 *param_3,int param_4,int param_5)

{
  ushort uVar1;
  undefined1 uVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined1 *puVar5;

  if (0 < param_5) {
    puVar3 = param_1;
    puVar5 = param_3 + param_4;
    do {
      uVar2 = (undefined1)*(undefined2 *)((int)puVar3 + param_2);
      puVar5[2] = uVar2;
      puVar5[5] = uVar2;
      param_3[5] = uVar2;
      param_3[2] = uVar2;
      param_3[1] = (char)*puVar3;
      puVar5[4] = (char)*(undefined2 *)((int)puVar3 + param_2 + 2);
      uVar1 = *(ushort *)((int)puVar3 + param_2 + 2);
      puVar4 = puVar3 + 2;
      uVar2 = (undefined1)
              (((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) +
               ((*puVar3 & 0xff) << 8 | (uint)(*puVar3 >> 8)) >> 9);
      puVar5[1] = uVar2;
      param_3[4] = uVar2;
      uVar2 = (undefined1)puVar3[1];
      *puVar5 = uVar2;
      param_3[3] = uVar2;
      *param_3 = uVar2;
      puVar5[3] = uVar2;
      puVar3 = puVar4;
      puVar5 = puVar5 + 6;
      param_3 = param_3 + 6;
    } while (puVar4 != param_1 + ((param_5 - 1U >> 1) + 1) * 2);
  }
  return;
}
