// 功能：实现 STRM_BUF_Write_Ext：设置、写入或发送数据；调用 GL_SemaphoreTake、GL_SemaphoreGive、GL_TaskSleep、STRM_BUF_GetWritePtr_、memcpy，操作全局量 LAB_00017b00、LAB_00017b7e，根据条件分支处理，包含循环遍历。
// 名称：STRM_BUF_Write_Ext
// 地址：0x17af4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void STRM_BUF_Write_Ext(int *param_1,void *param_2,uint param_3,int param_4)

{
  void *pvVar1;
  uint uVar2;
  int extraout_r1;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

LAB_00017b00:
  GL_SemaphoreTake(param_1[6],0xffffffff);
  puVar3 = (uint *)param_1[1];
  if (puVar3 == (uint *)0x0) {
    uVar2 = param_1[2];
    uVar4 = param_1[3];
    if (uVar4 <= uVar2) goto LAB_00017b7e;
LAB_00017b16:
    uVar4 = uVar4 - uVar2;
  }
  else {
    uVar2 = *puVar3;
    uVar4 = puVar3[1];
    if (uVar2 < uVar4) goto LAB_00017b16;
LAB_00017b7e:
    uVar4 = (uVar4 + param_1[4]) - uVar2;
  }
  if (uVar4 <= param_3) {
    GL_SemaphoreGive(param_1[6]);
    if (param_4 == 0) {
      GL_TaskSleep(10);
    }
    else {
      GL_TaskSleep(param_4);
    }
    goto LAB_00017b00;
  }
  if (puVar3 == (uint *)0x0) {
    if (param_3 != 0) {
      iVar7 = param_1[2];
      do {
        iVar6 = param_1[4];
        uVar2 = iVar6 - iVar7;
        if (param_3 <= uVar2) {
          pvVar1 = (void *)STRM_BUF_GetWritePtr_(param_1);
          memcpy(pvVar1,param_2,param_3);
          STRM_BUF_MoveWritePtr_(param_1,param_3);
          iVar7 = param_1[6];
          goto LAB_00016e30;
        }
        pvVar1 = (void *)STRM_BUF_GetWritePtr_(param_1);
        memcpy(pvVar1,param_2,uVar2);
        param_3 = (param_3 + iVar7) - iVar6;
        param_2 = (void *)((int)param_2 + uVar2);
        iVar7 = 0;
        param_1[2] = 0;
      } while (param_3 != 0);
    }
  }
  else if (param_3 != 0) {
    uVar2 = *puVar3;
    do {
      iVar7 = param_1[4];
      uVar4 = iVar7 - uVar2;
      if (param_3 <= uVar4) {
        memcpy((void *)(*param_1 + uVar2),param_2,param_3);
        piVar5 = (int *)param_1[1];
        __aeabi_uidivmod(*piVar5 + param_3,param_1[4]);
        *piVar5 = extraout_r1;
        break;
      }
      memcpy((void *)(*param_1 + uVar2),param_2,uVar4);
      param_3 = (param_3 + uVar2) - iVar7;
      uVar2 = 0;
      *(undefined4 *)param_1[1] = 0;
      param_2 = (void *)((int)param_2 + uVar4);
    } while (param_3 != 0);
  }
  iVar7 = param_1[6];
LAB_00016e30:
  GL_SemaphoreGive(iVar7);
  return;
}
