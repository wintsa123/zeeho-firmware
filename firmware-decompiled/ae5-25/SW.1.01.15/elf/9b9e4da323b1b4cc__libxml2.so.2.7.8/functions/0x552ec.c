// 功能：实现 htmlAttrAllowed：处理相关业务逻辑；调用 xmlStrcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：htmlAttrAllowed
// 地址：0x552ec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlAttrAllowed(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(int *)(param_1 + 0x20) != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 0x20) + -4);
      while( true ) {
        piVar2 = piVar2 + 1;
        if (*piVar2 == 0) break;
        iVar1 = xmlStrcmp(*piVar2,param_2);
        if (iVar1 == 0) {
          return 0xc;
        }
      }
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 0x18) + -4);
      while( true ) {
        piVar2 = piVar2 + 1;
        if (*piVar2 == 0) break;
        iVar1 = xmlStrcmp(*piVar2,param_2);
        if (iVar1 == 0) {
          return 4;
        }
      }
    }
    if ((param_3 != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
      piVar2 = (int *)(*(int *)(param_1 + 0x1c) + -4);
      while( true ) {
        piVar2 = piVar2 + 1;
        if (*piVar2 == 0) break;
        iVar1 = xmlStrcmp(*piVar2,param_2);
        if (iVar1 == 0) {
          return 2;
        }
      }
    }
  }
  return 1;
}
