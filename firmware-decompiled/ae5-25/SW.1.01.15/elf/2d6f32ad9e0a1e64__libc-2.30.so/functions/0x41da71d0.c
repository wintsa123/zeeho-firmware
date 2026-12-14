// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、secure_getenv、FUN_41da71a0、coprocessor_movefromRt、sprintf，使用字符串 "file"，并访问全局量 LAB_41da724e，根据条件分支处理。
// 名称：FUN_41da71d0
// 地址：0x41da71d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41da71d0(char *param_1,uint param_2,char *param_3,char *param_4,int param_5)

{
  size_t param2;
  undefined4 uVar1;
  size_t param4;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pcVar4 = param_3;
  if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
    param_4 = "file";
    param4 = 4;
    if (param_5 != 0) goto LAB_41da724e;
joined_r0x41da727a:
    if (pcVar4 != (char *)0x0) {
      param2 = strlen(param_3);
      pcVar4 = param_3;
      goto LAB_41da7200;
    }
  }
  else {
    param4 = strlen(param_4);
    if (4 < param4) {
      param4 = 5;
    }
    if (param_5 == 0) goto joined_r0x41da727a;
LAB_41da724e:
    pcVar4 = secure_getenv("TMPDIR");
    if ((pcVar4 != (char *)0x0) && (iVar2 = FUN_41da71a0(), iVar2 != 0)) {
      param2 = strlen(pcVar4);
      goto LAB_41da7200;
    }
    if (param_3 != (char *)0x0) {
      pcVar4 = (char *)FUN_41da71a0(param_3);
      goto joined_r0x41da727a;
    }
  }
  pcVar4 = "/tmp";
  iVar2 = FUN_41da71a0(&DAT_41e43128);
  param2 = 4;
  if (iVar2 == 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 2;
    return 0xffffffff;
  }
LAB_41da7200:
  pcVar3 = pcVar4 + param2;
  while ((1 < param2 && (pcVar3 = pcVar3 + -1, *pcVar3 == '/'))) {
    param2 = param2 - 1;
  }
  if (param_2 < param4 + 8 + param2) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar1 = 0xffffffff;
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
  }
  else {
    sprintf(param_1,"%.*s/%.*sXXXXXX",param2,pcVar4,param4,param_4);
    uVar1 = 0;
  }
  return uVar1;
}
