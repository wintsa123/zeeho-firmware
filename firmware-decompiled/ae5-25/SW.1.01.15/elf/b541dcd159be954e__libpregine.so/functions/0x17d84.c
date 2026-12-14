// 功能：实现 PEAVD_EVENT_SetEvent：设置、写入或发送数据；调用 GL_SemaphoreTake、GL_QueueSend、__android_log_print、GL_SemaphoreGive，使用字符串 "PEEvent"，并访问全局量 LAB_00017da2，根据条件分支处理。
// 名称：PEAVD_EVENT_SetEvent
// 地址：0x17d84
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PEAVD_EVENT_SetEvent(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    return 0xfffffffe;
  }
  GL_SemaphoreTake(param_1[0xc2],0xffffffff,param_3,param_4,param_4);
  if ((*param_1 != 0) && ((1 << (param_2 & 0xff) & param_1[1]) != 0)) {
    if (param_1[param_2 * 6 + 2] == param_2) {
      param_1[param_2 * 6 + 6] = param_3;
      param_1[param_2 * 6 + 7] = param_4;
      iVar1 = GL_QueueSend(param_1[param_2 * 6 + 4],param_1 + param_2 * 6 + 2);
      if (iVar1 != 0) {
        uVar2 = 0xfffffffd;
        __android_log_print(6,"PEEvent","GL_QueueSend ERROR\n");
        goto LAB_00017da2;
      }
    }
  }
  uVar2 = 0;
LAB_00017da2:
  GL_SemaphoreGive(param_1[0xc2]);
  return uVar2;
}
