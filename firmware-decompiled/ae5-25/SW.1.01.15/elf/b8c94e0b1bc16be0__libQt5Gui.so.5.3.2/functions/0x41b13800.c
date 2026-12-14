// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；操作全局量 LAB_41b13878，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b13800
// 地址：0x41b13800
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b13800(int param_1,ushort *param_2,QString *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;

  iVar4 = 0;
  iVar7 = 0xffff;
  iVar6 = 0;
  do {
    if (*(int *)(param_1 + 4) <= iVar4) {
LAB_41b13878:
      return *(undefined4 *)(*(int *)(param_1 + 8) + iVar6 * 4);
    }
    puVar5 = *(ushort **)(*(int *)(param_1 + 8) + iVar4 * 4);
    if ((*(int *)(*(int *)param_3 + 4) != 0) &&
       (iVar2 = operator==(param_3,(QString *)(puVar5 + 6)), iVar2 != 0)) {
      iVar6 = iVar4;
      goto LAB_41b13878;
    }
    iVar2 = ((int)((uint)*param_2 << 0x16) >> 0x18) - ((int)((uint)*puVar5 << 0x16) >> 0x18);
    iVar3 = (*(int *)param_2 << 10) >> 0x14;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if ((iVar3 != 0) && (iVar1 = (*(int *)puVar5 << 10) >> 0x14, iVar1 != 0)) {
      iVar3 = iVar3 - iVar1;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      iVar2 = iVar2 + iVar3;
    }
    if ((((byte)*param_2 ^ (byte)*puVar5) & 3) != 0) {
      if ((((byte)*param_2 & 3) == 0) || (((byte)*puVar5 & 3) == 0)) {
        iVar2 = iVar2 + 0x1000;
      }
      else {
        iVar2 = iVar2 + 1;
      }
    }
    if (iVar2 < iVar7) {
      iVar7 = iVar2;
      iVar6 = iVar4;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
