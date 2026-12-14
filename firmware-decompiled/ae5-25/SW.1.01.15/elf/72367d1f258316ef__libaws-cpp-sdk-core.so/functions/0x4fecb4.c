// 功能：单调计时器：读取计时器自启动以来的经过时间；把结果写入输出参数 *param_3；返回计算结果或状态码。
// 名称：FUN_004fecb4
// 地址：0x4fecb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004fecb4(int param_1,uint *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 local_18;

  local_18 = 0;
  iVar1 = (**(code **)(param_1 + 0x2c))(*(undefined4 *)(param_1 + 0x38),&local_18);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_timer.c:34"
    ;
    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
    if (pcVar4 == (char *)0x0) {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = (char *)(*piVar3 + 0x15);
    }
    else {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      pcVar4 = pcVar4 + 1;
    }
    iVar1 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar1 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x14000040;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else {
    uVar5 = *param_2;
    uVar7 = param_2[1];
    *param_3 = (uint)local_18 - uVar5;
    param_3[1] = (local_18._4_4_ - uVar7) - (uint)((uint)local_18 < uVar5);
    uVar6 = 0;
  }
  return uVar6;
}
