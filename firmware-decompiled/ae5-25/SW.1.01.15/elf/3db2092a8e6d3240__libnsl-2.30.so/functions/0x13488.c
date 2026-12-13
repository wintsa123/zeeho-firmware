// 功能：功能未能确认；可见对 clnt_perror 的调用。
// 名称：FUN_00013488
// 地址：0x13488
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00013488(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int *param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (*(code *)**(undefined4 **)(*(int *)(*param_6 + 0x5c) + 4))
                    (*(int *)(*param_6 + 0x5c),param_1,param_2,param_3,param_4,param_5,0x19,0);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 2, param_7 != 0)) {
    clnt_perror(*(CLIENT **)(*param_6 + 0x5c),"do_ypcall: clnt_call");
    uVar2 = 2;
  }
  return uVar2;
}
