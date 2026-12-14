// 功能：实现 __fp_nquery：处理相关业务逻辑；调用 coprocessor_movefromRt、ns_initparse、strerror、fprintf、sprintf，使用字符串 ";; ns_initparse: %s "，并访问全局量 DAT_0002be44，根据条件分支处理。
// 名称：__fp_nquery
// 地址：0x12c3c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void __fp_nquery(u_char *param_1,int param_2,FILE *param_3)

{
  int iVar1;
  uint uVar2;
  uint param3;
  char *pcVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  char *param3_00;
  uint uVar7;
  uint param3_01;
  uint param3_02;
  uint param3_03;
  undefined4 in_cr0;
  undefined4 in_cr13;
  ns_msg anStack_58 [2];

  piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *(uint *)(*piVar6 + 0x160);
  iVar1 = ns_initparse(param_1,param_2,anStack_58);
  if (iVar1 < 0) {
    pcVar3 = strerror(*piVar6);
    fprintf(param_3,";; ns_initparse: %s\n",pcVar3);
    return;
  }
  param3_03 = (uint)(ushort)(undefined2)anStack_58[0]._sect;
  uVar5 = anStack_58[0]._flags & 0xf;
  param3_01 = (uint)(ushort)anStack_58[0]._rrnum;
  iVar1 = (int)(anStack_58[0]._flags & 0x7800) >> 0xb;
  param3 = (uint)(ushort)anStack_58[0]._sect._2_2_;
  param3_02 = (uint)anStack_58[0]._rrnum._2_2_;
  if ((uVar7 == 0) || ((uVar7 & 0x800) != 0 || (anStack_58[0]._flags & 0xf) != 0)) {
    pcVar3 = (&_res_opcodes)[iVar1];
    param3_00 = "NOERROR";
    uVar2 = 0;
    puVar4 = &DAT_0002be44;
    while (uVar5 != uVar2) {
      param3_00 = (char *)puVar4[1];
      if (param3_00 == (char *)0x0) {
        param3_00 = &DAT_0002c170;
        sprintf(&DAT_0002c170,"%d",uVar5);
        break;
      }
      uVar2 = *puVar4;
      puVar4 = puVar4 + 3;
    }
    fprintf(param_3,";; ->>HEADER<<- opcode: %s, status: %s, id: %d\n",pcVar3,param3_00,
            (uint)anStack_58[0]._id);
    if (uVar7 != 0) {
      if ((int)(uVar7 << 0x14) < 0) {
        putc(0x3b,param_3);
      }
      goto LAB_00012cec;
    }
    putc(0x3b,param_3);
LAB_00012dbc:
    fwrite("; flags:",1,8,param_3);
    uVar5 = (uint)anStack_58[0]._flags;
    if ((int)(uVar5 & 0x8000) >> 0xf != 0) {
      fwrite(&DAT_0001a36c,1,3,param_3);
      uVar5 = (uint)anStack_58[0]._flags;
    }
    if ((int)(uVar5 & 0x400) >> 10 != 0) {
      fwrite(&DAT_0001a370,1,3,param_3);
      uVar5 = (uint)anStack_58[0]._flags;
    }
    if ((int)(uVar5 & 0x200) >> 9 != 0) {
      fwrite(&DAT_0001a374,1,3,param_3);
      uVar5 = (uint)anStack_58[0]._flags;
    }
    if ((int)(uVar5 & 0x100) >> 8 != 0) {
      fwrite(&DAT_0001a378,1,3,param_3);
      uVar5 = (uint)anStack_58[0]._flags;
    }
    if ((int)(uVar5 & 0x80) >> 7 != 0) {
      fwrite(&DAT_0001a37c,1,3,param_3);
      uVar5 = (uint)anStack_58[0]._flags;
    }
    if ((int)(uVar5 & 0x40) >> 6 != 0) {
      fwrite(&DAT_0001a380,1,3,param_3);
      uVar5 = (uint)anStack_58[0]._flags;
    }
    if ((int)(uVar5 & 0x20) >> 5 != 0) {
      fwrite(&DAT_0001a384,1,3,param_3);
      uVar5 = (uint)anStack_58[0]._flags;
    }
    if ((int)(uVar5 & 0x10) >> 4 != 0) {
      fwrite(&DAT_0001a388,1,3,param_3);
    }
    if (uVar7 != 0) goto LAB_00012cf0;
    pcVar3 = (char *)FUN_0001296c(0,iVar1);
    fprintf(param_3,"; %s: %d",pcVar3,param3_03);
    pcVar3 = (char *)FUN_0001296c(1,iVar1);
    fprintf(param_3,", %s: %d",pcVar3,param3);
    pcVar3 = (char *)FUN_0001296c(2,iVar1);
    fprintf(param_3,", %s: %d",pcVar3,param3_01);
    pcVar3 = (char *)FUN_0001296c(3,iVar1);
    fprintf(param_3,", %s: %d",pcVar3,param3_02);
  }
  else {
LAB_00012cec:
    if ((int)(uVar7 << 0x16) < 0) goto LAB_00012dbc;
LAB_00012cf0:
    if ((int)(uVar7 << 0x17) < 0) {
      pcVar3 = (char *)FUN_0001296c(0,iVar1);
      fprintf(param_3,"; %s: %d",pcVar3,param3_03);
      pcVar3 = (char *)FUN_0001296c(1,iVar1);
      fprintf(param_3,", %s: %d",pcVar3,param3);
      pcVar3 = (char *)FUN_0001296c(2,iVar1);
      fprintf(param_3,", %s: %d",pcVar3,param3_01);
      pcVar3 = (char *)FUN_0001296c(3,iVar1);
      fprintf(param_3,", %s: %d",pcVar3,param3_02);
    }
    if ((uVar7 & 0xb00) == 0) goto LAB_00012d58;
  }
  putc(10,param_3);
LAB_00012d58:
  FUN_000129d0(uVar7,anStack_58,0,0x10,param_3);
  FUN_000129d0(uVar7,anStack_58,1,0x20,param_3);
  FUN_000129d0(uVar7,anStack_58,2,0x40,param_3);
  FUN_000129d0(uVar7,anStack_58,3,0x80,param_3);
  if (param3_02 == 0 && (param3_01 == 0 && (param3_03 == 0 && param3 == 0))) {
    putc(10,param_3);
    return;
  }
  return;
}
