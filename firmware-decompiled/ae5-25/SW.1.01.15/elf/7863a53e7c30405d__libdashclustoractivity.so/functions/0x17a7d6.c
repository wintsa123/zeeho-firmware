// 功能：QRcode_encodeInputStructured：遍历结构化追加输入链表中的每个 QRinput，分别调用 QRcode_encodeInput 生成 QRcode 并串成结果链表；任一失败释放全部返回 NULL。
// 名称：QRcode_encodeInputStructured
// 地址：0x17a7d6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int * QRcode_encodeInputStructured(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;

  puVar4 = *(undefined4 **)(param_1 + 8);
  piVar3 = (int *)0x0;
  piVar5 = (int *)0x0;
  while( true ) {
    if (puVar4 == (undefined4 *)0x0) {
      return piVar3;
    }
    if (piVar3 == (int *)0x0) {
      piVar3 = malloc(8);
      if (piVar3 == (int *)0x0) break;
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar2 = piVar3;
    }
    else {
      piVar2 = malloc(8);
      if (piVar2 == (int *)0x0) break;
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar5[1] = (int)piVar2;
    }
    iVar1 = QRcode_encodeInput(*puVar4);
    *piVar2 = iVar1;
    if (iVar1 == 0) break;
    puVar4 = (undefined4 *)puVar4[1];
    piVar5 = piVar2;
  }
  QRcode_List_free(piVar3);
  return (int *)0x0;
}
