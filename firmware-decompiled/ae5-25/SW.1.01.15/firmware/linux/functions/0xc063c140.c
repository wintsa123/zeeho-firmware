// 功能：构造 RTM_NEWRULE 类型的 netlink 规则消息：校验 skb 空间，填充 nlmsg 头与 FRA 属性（优先级、表、src/dst、iifname/oifname、mark/mask、goto 等），调用操作集 fill 回调并回填消息长度，空间不足返回 -EMSGSIZE。
// 名称：fib_nl_fill_rule
// 地址：0xc063c140
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
fib_nl_fill_rule(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 *param_7)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iStack_30;
  int iStack_2c;

  if (*(int *)(param_1 + 0x58) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) < 0x1c) {
    return 0xffffffa6;
  }
  piVar2 = (int *)__nlmsg_put(param_1,param_3,param_4,param_5,0xc,param_6);
  if (piVar2 == (int *)0x0) {
    return 0xffffffa6;
  }
  *(char *)(piVar2 + 4) = (char)*param_7;
  uVar7 = *(uint *)(param_2 + 0x1c);
  if (0xff < uVar7) {
    uVar7 = 0xfc;
  }
  *(char *)(piVar2 + 5) = (char)uVar7;
  iStack_30 = *(int *)(param_2 + 0x1c);
  iVar3 = nla_put(param_1,0xf,4,&iStack_30);
  if (iVar3 != 0) goto LAB_c063c27a;
  iStack_30 = *(int *)(param_2 + 0x44);
  iVar3 = nla_put(param_1,0xe,4,&iStack_30);
  if (iVar3 != 0) goto LAB_c063c27a;
  *(undefined1 *)((int)piVar2 + 0x15) = 0;
  *(undefined1 *)((int)piVar2 + 0x16) = 0;
  *(undefined1 *)((int)piVar2 + 0x17) = *(undefined1 *)(param_2 + 0x20);
  uVar7 = *(uint *)(param_2 + 0x18);
  piVar2[6] = uVar7;
  if ((*(char *)(param_2 + 0x20) == '\x02') && (*(int *)(param_2 + 0x30) == 0)) {
    piVar2[6] = uVar7 | 4;
    if (*(char *)(param_2 + 0x48) == '\0') goto LAB_c063c1da;
LAB_c063c2c2:
    sVar4 = strlen((char *)(param_2 + 0x48));
    iVar3 = nla_put(param_1,3,sVar4 + 1,(char *)(param_2 + 0x48));
    if (iVar3 != 0) goto LAB_c063c27a;
    if (*(int *)(param_2 + 8) == -1) {
      piVar2[6] = piVar2[6] | 8;
    }
    if (*(char *)(param_2 + 0x58) == '\0') goto LAB_c063c1e4;
LAB_c063c2f4:
    sVar4 = strlen((char *)(param_2 + 0x58));
    iVar3 = nla_put(param_1,0x11,sVar4 + 1,(char *)(param_2 + 0x58));
    if (iVar3 != 0) goto LAB_c063c27a;
    if (*(int *)(param_2 + 0xc) == -1) {
      piVar2[6] = piVar2[6] | 0x10;
    }
    iVar3 = *(int *)(param_2 + 0x3c);
    if (iVar3 == 0) goto LAB_c063c1f0;
LAB_c063c328:
    iStack_30 = iVar3;
    iVar3 = nla_put(param_1,6,4,&iStack_30);
    if (iVar3 != 0) goto LAB_c063c27a;
    iVar3 = *(int *)(param_2 + 0x10);
    if (iVar3 == 0) goto LAB_c063c1fc;
LAB_c063c348:
    iStack_30 = iVar3;
    iVar3 = nla_put(param_1,10,4,&iStack_30);
    if (iVar3 != 0) goto LAB_c063c27a;
    iVar3 = *(int *)(param_2 + 0x14);
    if (iVar3 == 0) {
      iVar6 = *(int *)(param_2 + 0x10);
      goto joined_r0xc063c204;
    }
LAB_c063c206:
    iStack_30 = iVar3;
    iVar3 = nla_put(param_1,0x10,4,&iStack_30);
    if (iVar3 != 0) goto LAB_c063c27a;
  }
  else {
    if (*(char *)(param_2 + 0x48) != '\0') goto LAB_c063c2c2;
LAB_c063c1da:
    if (*(char *)(param_2 + 0x58) != '\0') goto LAB_c063c2f4;
LAB_c063c1e4:
    iVar3 = *(int *)(param_2 + 0x3c);
    if (iVar3 != 0) goto LAB_c063c328;
LAB_c063c1f0:
    iVar3 = *(int *)(param_2 + 0x10);
    if (iVar3 != 0) goto LAB_c063c348;
LAB_c063c1fc:
    iVar3 = *(int *)(param_2 + 0x14);
    iVar6 = iVar3;
joined_r0xc063c204:
    if (iVar6 != 0) goto LAB_c063c206;
  }
  if ((*(int *)(param_2 + 0x24) == 0) ||
     (iStack_30 = *(int *)(param_2 + 0x24), iVar3 = nla_put(param_1,4,4,&iStack_30), iVar3 == 0)) {
    if (*(int *)(param_2 + 0x28) == 0 && *(int *)(param_2 + 0x2c) == 0) {
      cVar1 = *(char *)(param_2 + 0x21);
    }
    else {
      iStack_30 = *(int *)(param_2 + 0x28);
      iStack_2c = *(int *)(param_2 + 0x2c);
      iVar3 = nla_put_64bit(param_1,0xc,8,&iStack_30,0x12);
      if (iVar3 != 0) goto LAB_c063c27a;
      cVar1 = *(char *)(param_2 + 0x21);
    }
    if (cVar1 != '\0') {
      uVar7 = (uint)iStack_30 >> 8;
      iStack_30 = CONCAT31((int3)uVar7,cVar1);
      iVar3 = nla_put(param_1,0x13,1,&iStack_30);
      if (iVar3 != 0) goto LAB_c063c27a;
    }
    if (((*(int *)(param_2 + 0x40) == -1) ||
        (iStack_30 = *(int *)(param_2 + 0x40), iVar3 = nla_put(param_1,0xd,4,&iStack_30), iVar3 == 0
        )) && (iVar3 = (*(code *)param_7[0xd])(param_2,param_1,piVar2 + 4), -1 < iVar3)) {
      *piVar2 = *(int *)(param_1 + 0x9c) - (int)piVar2;
      return 0;
    }
  }
LAB_c063c27a:
  piVar5 = *(int **)(param_1 + 0xa8);
  if (piVar2 < piVar5) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    piVar5 = *(int **)(param_1 + 0xa8);
  }
  skb_trim(param_1,(int)piVar2 - (int)piVar5);
  return 0xffffffa6;
}
