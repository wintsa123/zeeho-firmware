// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：xmlXPtrAdvanceNode
// 地址：0x65040
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXPtrAdvanceNode(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;

  do {
    if (param_1 == 0) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 == 0) goto LAB_0006508e;
    if (param_2 != (int *)0x0) {
      *param_2 = *param_2 + 1;
    }
    while( true ) {
      uVar3 = *(uint *)(iVar2 + 4);
      param_1 = iVar2;
      if (0xd < uVar3) break;
      if ((int)((0x221aU >> (uVar3 & 0xff)) << 0x1f) < 0) {
        return iVar2;
      }
      if (uVar3 != 5) break;
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar4)(*puVar1,"Unimplemented block at %s:%d\n","xpointer.c",0x928,param_4);
LAB_0006508e:
      iVar2 = *(int *)(param_1 + 0x18);
      while (iVar2 == 0) {
        param_1 = *(int *)(param_1 + 0x14);
        if (param_2 != (int *)0x0) {
          *param_2 = *param_2 + -1;
        }
        if (param_1 == 0) {
          return 0;
        }
        iVar2 = *(int *)(param_1 + 0x18);
      }
    }
  } while( true );
}
