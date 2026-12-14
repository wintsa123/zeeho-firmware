// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、cfg80211_get_bss、queue_work_on，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000295f0
// 地址：0x295f0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 * FUN_000295f0(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  iVar4 = *param_1;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x29664);
    (*pcVar1)();
  }
  puVar3 = (undefined4 *)param_1[0x17];
  puVar3 = (undefined4 *)
           cfg80211_get_bss(iVar4,*puVar3,puVar3[2],puVar3[4],puVar3[5],param_1[0x19],
                            *(byte *)(puVar3 + 9) ^ 1);
  if (puVar3 != (undefined4 *)0x0) {
    iVar5 = param_1[0x17];
    *(undefined4 *)(iVar5 + 0xdc) = puVar3[8];
    *(undefined2 *)(iVar5 + 0xe0) = *(undefined2 *)(puVar3 + 9);
    *(int *)(param_1[0x17] + 8) = param_1[0x17] + 0xdc;
    *(undefined4 *)param_1[0x17] = *puVar3;
    uVar2 = system_wq;
    *(undefined4 *)(param_1[0x17] + 0xd8) = 2;
    queue_work_on(1,uVar2,iVar4 + -0x80);
  }
  return puVar3;
}
