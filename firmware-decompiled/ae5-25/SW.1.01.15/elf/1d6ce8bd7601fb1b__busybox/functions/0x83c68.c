// 功能：功能未能确认；函数体调用了 FUN_0008502c、FUN_00097d5a。
// 名称：FUN_00083c68
// 地址：0x83c68
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00083c68(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  int extraout_r1;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar2 = param_2;
  iVar4 = param_1;
  iVar5 = param_2;
  if (param_1 != 0) goto LAB_00083c7c;
  uVar3 = 0xa9;
  pcVar1 = "xdrs != NULL";
  while( true ) {
    FUN_0008502c(pcVar1,"rpc_prot.c",uVar3,"xdr_replymsg",iVar4,iVar5,param_3);
    iVar2 = extraout_r1;
LAB_00083c7c:
    if (iVar2 != 0) break;
    uVar3 = 0xaa;
    pcVar1 = "rmsg != NULL";
  }
  iVar2 = FUN_00097d5a();
  if (((iVar2 == 0) || (iVar2 = thunk_FUN_00097d3a(param_1,param_2 + 4), iVar2 == 0)) ||
     (*(int *)(param_2 + 4) != 1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00097dda(param_1,param_2 + 8,param_2 + 0xc,&DAT_000a4f3c,0);
  }
  return uVar3;
}
