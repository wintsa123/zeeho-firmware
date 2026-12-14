// 功能：原始套接字 getsockopt：非 IPPROTO_RAW 转交 ip_getsockopt；IP_HDRINCL 选项从 inet 私有区复制头部模板并回写长度与数据。
// 名称：raw_getsockopt
// 地址：0xc06715d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 raw_getsockopt(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  uint extraout_r2;
  uint extraout_r3;
  uint extraout_r3_00;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_98 [128];

  if (param_2 != 0xff) {
    uVar4 = ip_getsockopt();
    return uVar4;
  }
  if (param_3 == 1) {
    if (*(short *)(param_1 + 0xe) == 1) {
      iVar1 = __get_user_4(param_5,*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1);
      if (iVar1 == 0) {
        if ((int)extraout_r2 < 0) {
          return 0xffffffea;
        }
        uVar3 = extraout_r2;
        if (4 < extraout_r2) {
          uVar3 = 4;
        }
        iVar1 = __put_user_4(param_5,*(int *)(((uint)(auStack_98 + 0x80) & extraout_r3) + 8) + -1,
                             uVar3);
        if (iVar1 == 0) {
          uVar2 = *(uint *)((extraout_r3_00 & (uint)(auStack_98 + 0x80)) + 8);
          if (!CARRY4(param_4,uVar3) && param_4 + uVar3 <= uVar2) {
            uVar2 = 0;
          }
          if (uVar2 == 0) {
            uVar3 = arm_copy_to_user(param_4,param_1 + 0x260);
          }
          if (uVar3 == 0) {
            return 0;
          }
        }
      }
      uVar4 = 0xfffffff2;
    }
    else {
      uVar4 = 0xffffffa1;
    }
  }
  else {
    uVar4 = 0xffffffa4;
  }
  return uVar4;
}
