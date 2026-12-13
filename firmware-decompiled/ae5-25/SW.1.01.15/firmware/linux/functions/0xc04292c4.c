// 功能：功能未能确认；可见对 down_read、strlen 的调用。
// 名称：sys_gethostname
// 地址：0xc04292c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_gethostname(uint param_1,uint param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  uint uVar3;
  char *__s;
  undefined1 auStack_60 [7];
  undefined1 auStack_59 [69];

  if ((int)param_2 < 0) {
    uVar2 = 0xffffffea;
  }
  else {
    down_read(&DAT_c08088e0);
    __s = (char *)(*(int *)(*(int *)(*(int *)(((uint)auStack_60 & 0xffffe000) + 0xc) + 0x334) + 4) +
                  0x45);
    sVar1 = strlen(__s);
    if ((int)(sVar1 + 1) <= (int)param_2) {
      param_2 = sVar1 + 1;
    }
    mmiocpy(auStack_59,__s,param_2);
    up_read(&DAT_c08088e0);
    uVar3 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
    if (!CARRY4(param_1,param_2) && param_1 + param_2 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      param_2 = arm_copy_to_user(param_1,auStack_59,param_2);
    }
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff2;
    }
  }
  return uVar2;
}
