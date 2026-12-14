// 功能：实现 xmlTextReaderMoveToAttributeNs：复制、移动或整理数据；调用 xmlStrEqual，使用字符串 "http://www.w3.org/2000/xmlns/"，并访问全局量 LAB_000a9786，根据条件分支处理。
// 名称：xmlTextReaderMoveToAttributeNs
// 地址：0xa9720
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderMoveToAttributeNs(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if ((param_1 == 0 || (param_2 == 0 || param_3 == 0)) ||
     (iVar2 = *(int *)(param_1 + 0x40), iVar2 == 0)) {
    return 0xffffffff;
  }
  if (*(int *)(iVar2 + 4) == 1) {
    iVar1 = xmlStrEqual(param_3,"http://www.w3.org/2000/xmlns/",param_3,1,param_4);
    if (iVar1 == 0) {
      for (piVar3 = *(int **)(iVar2 + 0x2c); piVar3 != (int *)0x0;
          piVar3 = *(int **)((int)piVar3 + 0x18)) {
        iVar2 = xmlStrEqual(*(undefined4 *)((int)piVar3 + 8),param_2);
        if (((iVar2 != 0) && (*(int *)((int)piVar3 + 0x24) != 0)) &&
           (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)((int)piVar3 + 0x24) + 8),param_3),
           iVar2 != 0)) {
LAB_000a9786:
          *(int **)(param_1 + 0x44) = piVar3;
          return 1;
        }
      }
    }
    else {
      iVar1 = xmlStrEqual(param_2,"xmlns");
      piVar3 = *(int **)(*(int *)(param_1 + 0x40) + 0x30);
      iVar2 = param_2;
      if (iVar1 != 0) {
        iVar2 = 0;
      }
      for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        iVar1 = piVar3[3];
        if (iVar2 == 0) {
          if (iVar1 == 0) goto LAB_000a9786;
LAB_000a97ba:
          iVar1 = xmlStrEqual(iVar1,param_2);
          if (iVar1 != 0) goto LAB_000a9786;
        }
        else if (iVar1 != 0) goto LAB_000a97ba;
      }
    }
  }
  return 0;
}
