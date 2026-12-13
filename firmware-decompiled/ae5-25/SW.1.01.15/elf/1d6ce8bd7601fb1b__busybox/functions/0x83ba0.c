// 功能：功能未能确认；函数体调用了 FUN_0008502c、FUN_000826fc。
// 名称：FUN_00083ba0
// 地址：0x83ba0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00083ba0(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int extraout_r1;
  undefined4 uVar3;

  iVar2 = param_2;
  if (param_1 != 0) goto LAB_00083bb4;
  uVar3 = 0x41;
  pcVar1 = "xdrs != NULL";
  while( true ) {
    FUN_0008502c(pcVar1,"rpc_prot.c",uVar3,"xdr_opaque_auth");
    iVar2 = extraout_r1;
LAB_00083bb4:
    if (iVar2 != 0) break;
    uVar3 = 0x42;
    pcVar1 = "ap != NULL";
  }
  iVar2 = thunk_FUN_00097d3a();
  if (iVar2 == 0) {
    return;
  }
  FUN_000826fc(param_1,param_2 + 4,param_2 + 8,400);
  return;
}
