// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192a758，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192acf4
// 地址：0x4192acf4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192acf4(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;

  iVar4 = *(int *)(param_1 + 0x338);
  uVar3 = 0;
  puVar1 = (uint *)(*(int *)(iVar4 + 0xc) + iVar4);
  while (uVar5 = FUN_4192a758(iVar4,puVar1), puVar2 = (uint *)((ulonglong)uVar5 >> 0x20),
        puVar2 != (uint *)uVar5) {
    puVar2[1] = uVar3;
    puVar1 = puVar2 + 2;
    uVar3 = uVar3 + (*puVar2 & 0xfffff);
  }
  *(undefined1 *)(param_1 + 0x330) = 0;
  return;
}
