// 功能：归还一个 ID 到 percpu_ida：将其置回本地空闲位图并唤醒等待者，ID 超出范围时 software_udf 触发 BUG。
// 名称：percpu_ida_free
// 地址：0xc053c680
// 组件：Linux
// 反编译器：Ghidra 12.2

void percpu_ida_free(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;

  if (*param_1 <= param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc053c706);
    (*pcVar1)();
  }
  disableIRQinterrupts();
  puVar3 = (uint *)param_1[3];
  uVar2 = *puVar3;
  uVar4 = uVar2 + 1;
  *puVar3 = uVar4;
  (puVar3 + uVar2)[1] = param_2;
  if (uVar4 == 1) {
    _set_bit(0,param_1 + 4,param_3,puVar3 + uVar2,param_4);
    __wake_up(param_1 + 6,3,1,0);
  }
  if (uVar4 != param_1[1]) {
    return;
  }
  if (*puVar3 == param_1[1]) {
    uVar5 = param_1[2];
    uVar2 = param_1[9];
    uVar4 = *puVar3 - uVar5;
    *puVar3 = uVar4;
    mmiocpy((void *)(uVar2 + param_1[8] * 4),puVar3 + uVar4 + 1,uVar5 << 2);
    param_1[8] = uVar5 + param_1[8];
    __wake_up(param_1 + 6,3,1,0);
  }
  return;
}
