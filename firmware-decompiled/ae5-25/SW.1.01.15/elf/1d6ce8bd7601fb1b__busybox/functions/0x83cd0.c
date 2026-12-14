// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008502c、FUN_00097d5a、thunk_FUN_00097d3a，使用字符串 "xdrs != NULL"，并访问全局量 LAB_00083ce4，根据条件分支处理。
// 名称：FUN_00083cd0
// 地址：0x83cd0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00083cd0(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  uVar4 = CONCAT44(param_2,param_1);
  if (param_1 != 0) goto LAB_00083ce4;
  uVar3 = 0xc2;
  pcVar1 = "xdrs != NULL";
  while( true ) {
    uVar4 = FUN_0008502c(pcVar1,"rpc_prot.c",uVar3,"xdr_callhdr");
LAB_00083ce4:
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
    if (iVar2 != 0) break;
    uVar3 = 0xc3;
    pcVar1 = "cmsg != NULL";
  }
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 2;
  if ((((*(int *)uVar4 == 0) && (iVar2 = FUN_00097d5a(), iVar2 != 0)) &&
      (iVar2 = thunk_FUN_00097d3a(param_1,param_2 + 4), iVar2 != 0)) &&
     ((iVar2 = FUN_00097d5a(param_1,param_2 + 8), iVar2 != 0 &&
      (iVar2 = FUN_00097d5a(param_1,param_2 + 0xc), iVar2 != 0)))) {
    uVar3 = FUN_00097d5a(param_1,param_2 + 0x10);
    return uVar3;
  }
  return 0;
}
