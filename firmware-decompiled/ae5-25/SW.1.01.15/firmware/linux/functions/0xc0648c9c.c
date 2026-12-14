// 功能：genetlink 报文分发：解析 genlmsghdr 的 cmd，按 family->ops 查找操作，校验权限/单位并处理 dump（__netlink_dump_start 启动会话）或 doit 回调，最后释放锁并回复 ACK。
// 名称：genl_rcv_msg
// 地址：0xc0648c9c
// 组件：Linux
// 反编译器：Ghidra 12.2

int genl_rcv_msg(int param_1,code *param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  uint uStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  code *pcStack_30;
  uint uStack_2c;
  undefined1 auStack_28 [8];

  uVar1 = *(ushort *)(param_2 + 4) & 0xf;
  puVar3 = *(undefined4 **)(&DAT_c084c488 + uVar1 * 8);
  while( true ) {
    if ((undefined4 *)(&DAT_c084c488 + uVar1 * 8) == puVar3) {
      return -2;
    }
    if ((uint)*(ushort *)(param_2 + 4) == puVar3[-0x13]) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  if (puVar3 + -0x13 == (uint *)0x0) {
    return -2;
  }
  if (*(char *)((int)puVar3 + -0x2b) == '\0') {
    mutex_lock(&DAT_c082f9f8);
  }
  iVar7 = puVar3[-0x12];
  uVar1 = iVar7 + 0x14;
  if (*(uint *)param_2 < uVar1) {
    cVar2 = *(char *)((int)puVar3 + -0x2b);
    iVar7 = -0x16;
  }
  else {
    if (puVar3[-3] != 0) {
      pcVar6 = (code *)puVar3[-5];
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        if (pcVar6[0x14] == param_2[0x10]) {
          if (pcVar6 == (code *)0x0) break;
          uVar5 = (uint)(byte)pcVar6[0x16];
          if ((int)(uVar5 << 0x1f) < 0) {
            iVar4 = netlink_capable(param_1,0xc);
            if (iVar4 != 0) {
              uVar5 = (uint)(byte)pcVar6[0x16];
              goto joined_r0xc0648eb4;
            }
          }
          else {
joined_r0xc0648eb4:
            if ((-1 < (int)(uVar5 << 0x1b)) ||
               (iVar4 = netlink_ns_capable(param_1,DAT_c082e2f8,0xc), iVar4 != 0)) {
              if ((*(ushort *)(param_2 + 6) & 0x300) == 0x300) {
                if (*(int *)(pcVar6 + 0xc) != 0) {
                  uStack_2c = (uint)*(byte *)((int)puVar3 + -0x2b);
                  if (uStack_2c == 0) {
                    uStack_3c = 0xc0648741;
                    uStack_40 = 0xc064876d;
                    pcStack_38 = genl_lock_done + 1;
                    pcStack_30 = (code *)puVar3[2];
                    pcStack_34 = pcVar6;
                    mutex_unlock(&DAT_c082f9f8);
                    iVar7 = __netlink_dump_start(0,param_1,param_2,&uStack_40);
                    mutex_lock(&DAT_c082f9f8);
                    cVar2 = *(char *)((int)puVar3 + -0x2b);
                  }
                  else {
                    uStack_2c = 0;
                    pcStack_34 = (code *)0x0;
                    uStack_40 = *(uint *)(pcVar6 + 8);
                    uStack_3c = *(undefined4 *)(pcVar6 + 0xc);
                    pcStack_38 = *(code **)(pcVar6 + 0x10);
                    pcStack_30 = (code *)puVar3[2];
                    iVar7 = __netlink_dump_start(0,param_1,param_2,&uStack_40);
                    cVar2 = *(char *)((int)puVar3 + -0x2b);
                  }
                  goto LAB_c0648dec;
                }
              }
              else if (*(int *)(pcVar6 + 4) != 0) {
                iVar4 = puVar3[-0xc];
                if ((iVar4 == 0) || (*(char *)((int)puVar3 + -0x2b) == '\0')) {
                  uVar5 = puVar3[-6];
                  if (uVar5 != 0) goto LAB_c0648d54;
LAB_c0648d80:
                  uStack_40 = *(uint *)(param_2 + 8);
                  uStack_3c = *(undefined4 *)(param_1 + 0x24);
                  pcStack_34 = param_2 + 0x10;
                  pcStack_30 = param_2 + 0x14;
                  pcStack_38 = param_2;
                  uStack_2c = uVar5;
                  __memzero(auStack_28,8);
                  if (((code *)puVar3[-10] == (code *)0x0) ||
                     (iVar7 = (*(code *)puVar3[-10])(pcVar6,param_1,&uStack_40), iVar7 == 0)) {
                    iVar7 = (**(code **)(pcVar6 + 4))(param_1,&uStack_40);
                    if ((code *)puVar3[-9] != (code *)0x0) {
                      (*(code *)puVar3[-9])(pcVar6,param_1,&uStack_40);
                    }
                  }
                }
                else {
                  uVar5 = __kmalloc((iVar4 + 1) * 4,0x24000c0);
                  if (uVar5 == 0) {
                    cVar2 = *(char *)((int)puVar3 + -0x2b);
                    iVar7 = -0xc;
                    goto LAB_c0648dec;
                  }
                  iVar4 = puVar3[-0xc];
LAB_c0648d54:
                  if (*(uint *)param_2 < uVar1) {
                    iVar7 = -0x16;
                  }
                  else {
                    uVar1 = iVar7 + 7U & 0xfffffffc;
                    iVar7 = nla_parse(uVar5,iVar4,param_2 + uVar1 + 0x10,
                                      (*(uint *)param_2 - 0x10) - uVar1,*(undefined4 *)pcVar6);
                    if (-1 < iVar7) goto LAB_c0648d80;
                  }
                }
                if (*(char *)((int)puVar3 + -0x2b) == '\0') goto LAB_c0648dd0;
                kfree(uVar5);
                cVar2 = *(char *)((int)puVar3 + -0x2b);
                goto LAB_c0648dec;
              }
              break;
            }
          }
          cVar2 = *(char *)((int)puVar3 + -0x2b);
          iVar7 = -1;
          goto LAB_c0648dec;
        }
        pcVar6 = pcVar6 + 0x18;
      } while (iVar4 != puVar3[-3]);
    }
    cVar2 = *(char *)((int)puVar3 + -0x2b);
    iVar7 = -0x5f;
  }
LAB_c0648dec:
  if (cVar2 != '\0') {
    return iVar7;
  }
LAB_c0648dd0:
  mutex_unlock(&DAT_c082f9f8);
  return iVar7;
}
