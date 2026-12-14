// 功能：读取 PM QoS 设备当前约束值：关中断取聚合后的目标值，再通过 simple_read_from_buffer 返回用户空间。
// 名称：pm_qos_power_read
// 地址：0xc043b990
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pm_qos_power_read(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int aiStack_1c [2];

  iVar4 = *(int *)(param_1 + 0x78);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x14) == 0)) {
    uVar2 = 0xffffffea;
  }
  else {
    disableIRQinterrupts();
    piVar5 = (int *)**(undefined4 **)(&DAT_c06d0578 + *(int *)(iVar4 + 0x14) * 4);
    if (piVar5 == (int *)*piVar5) {
      aiStack_1c[0] = piVar5[4];
    }
    else {
      iVar4 = piVar5[5];
      if (iVar4 == 2) {
        aiStack_1c[0] = *(int *)(*piVar5 + -0xc);
      }
      else if (iVar4 == 3) {
        aiStack_1c[0] = 0;
        for (piVar3 = (int *)*piVar5; piVar5 != piVar3; piVar3 = (int *)*piVar3) {
          aiStack_1c[0] = aiStack_1c[0] + piVar3[-3];
        }
      }
      else {
        if (iVar4 != 1) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc043b9d4);
          (*pcVar1)();
        }
        aiStack_1c[0] = *(int *)(piVar5[1] + -0xc);
      }
    }
    uVar2 = simple_read_from_buffer(param_2,param_3,param_4,aiStack_1c,4);
  }
  return uVar2;
}
