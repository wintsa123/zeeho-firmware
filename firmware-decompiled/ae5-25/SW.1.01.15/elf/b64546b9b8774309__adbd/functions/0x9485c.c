// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009481a、FUN_00029df8、FUN_00020326、FUN_0003de5c、FUN_0002dd30，使用字符串 "Private-Key"，并访问全局量 LAB_00094a36，根据条件分支处理。
// 名称：FUN_0009485c
// 地址：0x9485c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009485c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  char *local_10;
  undefined4 local_c;

  local_1c = 0;
  local_c = 0;
  local_20 = 0;
  if (param_4 == 2) {
    local_14 = *(int *)(param_2 + 0x1c);
  }
  else {
    local_14 = 0;
  }
  if (param_4 < 1) {
    local_18 = 0;
  }
  else {
    local_18 = *(undefined4 *)(param_2 + 0x18);
  }
  if (param_4 == 2) {
    local_10 = "Private-Key";
  }
  else if (param_4 == 1) {
    local_10 = "Public-Key";
  }
  else {
    local_10 = "DSA-Parameters";
  }
  FUN_0009481a(*(undefined4 *)(param_2 + 0xc),&local_20);
  FUN_0009481a(*(undefined4 *)(param_2 + 0x10),&local_20);
  FUN_0009481a(*(undefined4 *)(param_2 + 0x14),&local_20);
  FUN_0009481a(local_14,&local_20);
  FUN_0009481a(local_18,&local_20);
  local_1c = FUN_00029df8(local_20 + 10,"dsa_ameth.c",0x1ce);
  if (local_1c == 0) {
    FUN_00020326(10,0x68,0x41,"dsa_ameth.c",0x1d1);
    goto LAB_00094a36;
  }
  if (local_14 != 0) {
    iVar1 = FUN_0003de5c(param_1,param_3,0x80);
    if (iVar1 == 0) goto LAB_00094a36;
    uVar2 = FUN_0002dd30(*(undefined4 *)(param_2 + 0xc));
    iVar1 = FUN_0003fa24(param_1,"%s: (%d bit)\n",local_10,uVar2);
    if (iVar1 < 1) goto LAB_00094a36;
  }
  iVar1 = FUN_00099310(param_1,"priv:",local_14,local_1c,param_3);
  if ((((iVar1 != 0) &&
       (iVar1 = FUN_00099310(param_1,"pub: ",local_18,local_1c,param_3), iVar1 != 0)) &&
      (iVar1 = FUN_00099310(param_1,"P:   ",*(undefined4 *)(param_2 + 0xc),local_1c,param_3),
      iVar1 != 0)) &&
     ((iVar1 = FUN_00099310(param_1,"Q:   ",*(undefined4 *)(param_2 + 0x10),local_1c,param_3),
      iVar1 != 0 &&
      (iVar1 = FUN_00099310(param_1,"G:   ",*(undefined4 *)(param_2 + 0x14),local_1c,param_3),
      iVar1 != 0)))) {
    local_c = 1;
  }
LAB_00094a36:
  if (local_1c != 0) {
    FUN_0002a054(local_1c);
  }
  return local_c;
}
