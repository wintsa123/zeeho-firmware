// 功能：实现 WebRtcAgc_Process：解析输入并执行相应处理流程；调用 memcpy、WebRtcAgc_ProcessDigital、WebRtcAgc_ProcessAnalog，操作全局量 LAB_000316c8、LAB_00031754，根据条件分支处理，包含循环遍历。
// 名称：WebRtcAgc_Process
// 地址：0x31694
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4
WebRtcAgc_Process(int *param_1,void *param_2,void *param_3,int param_4,void *param_5,void *param_6,
                 undefined4 param_7,undefined4 *param_8,short param_9,char *param_10)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char cVar8;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar6 = *param_1;
  if (iVar6 == 8000) {
    if (param_4 != 0x50) {
      if (param_4 != 0xa0) {
        return 0xffffffff;
      }
      iVar6 = 0x50;
      goto LAB_000316c8;
    }
LAB_00031754:
    iVar6 = param_4;
  }
  else {
    if (iVar6 == 16000) {
      if (param_4 == 0xa0) goto LAB_00031754;
      if (param_4 != 0x140) {
        return 0xffffffff;
      }
    }
    else {
      if (iVar6 != 32000) {
        return 0xffffffff;
      }
      if ((param_4 != 0xa0) && (param_4 != 0x140)) {
        return 0xffffffff;
      }
      if (param_3 == (void *)0x0) {
        return 0xffffffff;
      }
    }
    iVar6 = 0xa0;
  }
LAB_000316c8:
  if (param_2 != (void *)0x0) {
    *param_10 = '\0';
    *param_8 = param_7;
    if (param_2 != param_5) {
      memcpy(param_5,param_2,param_4 << 1);
    }
    if ((*param_1 == 32000) && (param_3 != param_6)) {
      memcpy(param_6,param_3,param_4 << 1);
    }
    cVar8 = '\0';
    iVar7 = 0;
    while( true ) {
      if (param_4 <= iVar7) {
        *param_10 = cVar8;
        return 0;
      }
      iVar2 = WebRtcAgc_ProcessDigital
                        (param_1 + 0x65,(void *)((int)param_2 + iVar7 * 2),
                         (void *)((int)param_3 + iVar7 * 2),(void *)((int)param_5 + iVar7 * 2),
                         (void *)((int)param_6 + iVar7 * 2),*param_1,(int)(short)param_1[0xa5]);
      if ((iVar2 == -1) ||
         (((short)param_1[2] < 3 &&
          ((((short)param_1[0xa5] == 0 || ((short)param_1[2] != 2)) &&
           (iVar2 = WebRtcAgc_ProcessAnalog
                              (param_1,param_7,param_8,(int)(short)param_1[0x60],(int)param_9,
                               param_10), iVar2 == -1)))))) break;
      sVar1 = *(short *)((int)param_1 + 0x12e);
      if (sVar1 < 2) {
        if (sVar1 == 1) goto LAB_000317ba;
      }
      else {
        piVar3 = param_1 + 0x31;
        piVar5 = param_1 + 0x3b;
        do {
          piVar4 = piVar5 + 1;
          *piVar3 = *piVar5;
          piVar3 = piVar3 + 1;
          piVar5 = piVar4;
        } while (piVar4 != param_1 + 0x45);
        piVar3 = param_1 + 0x27;
        piVar5 = param_1 + 0x2c;
        do {
          piVar4 = piVar5 + 1;
          *piVar3 = *piVar5;
          piVar3 = piVar3 + 1;
          piVar5 = piVar4;
        } while (piVar4 != param_1 + 0x31);
LAB_000317ba:
        *(short *)((int)param_1 + 0x12e) = sVar1 + -1;
      }
      iVar7 = (int)(short)((short)iVar7 + (short)iVar6);
      param_7 = *param_8;
      if (*param_10 == '\x01') {
        cVar8 = '\x01';
      }
    }
  }
  return 0xffffffff;
}
