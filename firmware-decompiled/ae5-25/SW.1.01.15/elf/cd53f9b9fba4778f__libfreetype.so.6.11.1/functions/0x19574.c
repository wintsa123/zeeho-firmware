// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FT_Get_CMap_Format
// 地址：0x19574
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_CMap_Format(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  undefined1 auStack_10 [4];
  undefined4 local_c;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 != 0) {
    piVar1 = *(int **)(*param_1 + 0x60);
    pcVar4 = *(code **)(*piVar1 + 0x20);
    if (((pcVar4 != (code *)0x0) &&
        (puVar2 = (undefined4 *)(*pcVar4)(piVar1,"tt-cmaps"), puVar2 != (undefined4 *)0x0)) &&
       (iVar3 = (*(code *)*puVar2)(param_1,auStack_10), iVar3 == 0)) {
      return local_c;
    }
  }
  return 0xffffffff;
}
