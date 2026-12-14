// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008502c，使用字符串 "msg != NULL"，并访问全局量 LAB_00083d5a，按多分支选择处理路径。
// 名称：FUN_00083d48
// 地址：0x83d48
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00083d48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;

  uVar6 = CONCAT44(param_2,param_1);
  if (param_1 != 0) goto LAB_00083d5a;
  uVar4 = 0x11d;
  pcVar1 = "msg != NULL";
  while( true ) {
    uVar6 = FUN_0008502c(pcVar1,"rpc_prot.c",uVar4,"_seterr_reply",param_4);
LAB_00083d5a:
    puVar3 = (undefined4 *)((ulonglong)uVar6 >> 0x20);
    iVar2 = (int)uVar6;
    if (puVar3 != (undefined4 *)0x0) break;
    uVar4 = 0x11e;
    pcVar1 = "error != NULL";
  }
  iVar5 = *(int *)(iVar2 + 8);
  if (iVar5 != 0) {
    if (iVar5 == 1) {
      iVar5 = *(int *)(iVar2 + 0xc);
      if (iVar5 == 0) {
        *puVar3 = 6;
        puVar3[1] = *(undefined4 *)(iVar2 + 0x10);
        iVar5 = *(int *)(iVar2 + 0x14);
        goto LAB_00083d9c;
      }
      if (iVar5 != 1) {
        puVar3[2] = iVar5;
        *puVar3 = 0x10;
        puVar3[1] = 1;
        return;
      }
      *puVar3 = 7;
      iVar5 = *(int *)(iVar2 + 0x10);
    }
    else {
      *puVar3 = 0x10;
    }
    puVar3[1] = iVar5;
    return;
  }
  iVar5 = *(int *)(iVar2 + 0x18);
  uVar4 = 0;
  if (iVar5 == 0) goto LAB_00083d7a;
  switch(iVar5) {
  case 1:
    uVar4 = 8;
    break;
  case 2:
    *puVar3 = 9;
    puVar3[1] = *(undefined4 *)(iVar2 + 0x1c);
    iVar5 = *(int *)(iVar2 + 0x20);
    goto LAB_00083d9c;
  case 3:
    uVar4 = 10;
    break;
  case 4:
    uVar4 = 0xb;
    break;
  case 5:
    uVar4 = 0xc;
    break;
  default:
    *puVar3 = 0x10;
    puVar3[1] = 0;
LAB_00083d9c:
    puVar3[2] = iVar5;
    return;
  }
LAB_00083d7a:
  *puVar3 = uVar4;
  return;
}
