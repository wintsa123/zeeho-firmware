// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlBufferWriteChar、xmlBufferWriteCHAR、FUN_0005544c，使用字符串 "Internal: ELEMENT content corrupted invalid t…"，并访问全局量 DAT_000c7e80，按多分支选择处理路径。
// 名称：FUN_00055930
// 地址：0x55930
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00055930(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if (param_3 != 0) {
    xmlBufferWriteChar(param_1,"(");
  }
  switch(*param_2) {
  case 1:
    xmlBufferWriteChar(param_1,&DAT_000c7e80);
    if (param_3 == 0) goto LAB_00055994;
    goto LAB_000559b2;
  case 2:
    if (param_2[6] != 0) {
      xmlBufferWriteCHAR(param_1);
      xmlBufferWriteChar(param_1,":");
    }
    xmlBufferWriteCHAR(param_1,param_2[2]);
    break;
  case 3:
    FUN_00055930(param_1,(int *)param_2[3],*(int *)param_2[3] - 3U < 2);
    xmlBufferWriteChar(param_1,&DAT_000c7e88);
    piVar1 = (int *)param_2[4];
    if (*piVar1 == 4) goto LAB_0005598a;
    if (*piVar1 == 3) {
LAB_00055984:
      if (piVar1[1] != 1) goto LAB_0005598a;
    }
LAB_00055a18:
    FUN_00055930(param_1,piVar1,0);
    break;
  case 4:
    FUN_00055930(param_1,(int *)param_2[3],*(int *)param_2[3] - 3U < 2);
    xmlBufferWriteChar(param_1,&DAT_000c7e8c);
    piVar1 = (int *)param_2[4];
    if (*piVar1 != 3) {
      if (*piVar1 == 4) goto LAB_00055984;
      goto LAB_00055a18;
    }
LAB_0005598a:
    FUN_00055930(param_1,piVar1,1);
    break;
  default:
    FUN_0005544c(0,1,"Internal: ELEMENT content corrupted invalid type\n");
  }
  if (param_3 == 0) {
LAB_00055994:
    iVar2 = param_2[1];
  }
  else {
LAB_000559b2:
    xmlBufferWriteChar(param_1,")");
    iVar2 = param_2[1];
  }
  if (iVar2 == 3) {
    xmlBufferWriteChar(param_1,&DAT_000c712c);
    return;
  }
  if (iVar2 == 4) {
    xmlBufferWriteChar(param_1,&DAT_000c7ec4);
    return;
  }
  if (iVar2 == 2) {
    xmlBufferWriteChar(param_1,&DAT_000c7148);
    return;
  }
  return;
}
