// 功能：装载接口 IPv6 SNMP 统计快照：清零目标缓冲后逐 CPU 汇总各 SNMP 计数器并拷贝到 netlink 属性缓冲区。
// 名称：snmp6_fill_stats.part.0
// 地址：0xc069d9f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void snmp6_fill_stats_part_0(void *param_1,int param_2,int param_3)

{
  code *pcVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  uint auStack_150 [72];
  uint auStack_30 [3];

  param_3 = param_3 + -0x128;
  uVar3 = *(undefined4 *)(param_2 + 0x160);
  puVar2 = auStack_150;
  if (param_3 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc069da6e);
    (*pcVar1)();
  }
  __memzero(auStack_150,0x128);
  iVar4 = 1;
  auStack_150[0] = 0x25;
  auStack_150[1] = 0;
  do {
    lVar5 = snmp_get_cpu_field64(uVar3,0,iVar4,0x128);
    puVar2 = puVar2 + 2;
    iVar4 = iVar4 + 1;
    *(longlong *)puVar2 = lVar5 + *(longlong *)puVar2;
  } while (auStack_150 + 0x48 != puVar2);
  mmiocpy(param_1,auStack_150,0x128);
  if (param_3 == 0) {
    return;
  }
  __memzero((int)param_1 + 0x128,param_3);
  return;
}
