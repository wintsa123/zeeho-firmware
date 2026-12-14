// 功能：实现 SOBJ_Initialization：处理相关业务逻辑；调用 GL_SemaphoreTake、calloc、__android_log_print、GL_SemaphoreGive、_SOBJ_FILE_Initialization，使用字符串 "StreamObject"，并访问全局量 LAB_0001c5ec，按多分支选择处理路径。
// 名称：SOBJ_Initialization
// 地址：0x1c318
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Initialization(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *__ptr;
  void *pvVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  char local_38 [12];
  ushort local_2c;
  undefined2 local_2a;
  undefined6 uStack_28;
  undefined2 uStack_22;

  GL_SemaphoreTake(gSOBJ_IF_Semaphor,0xffffffff);
  __ptr = calloc(0x2418,1);
  if (__ptr == (undefined4 *)0x0) {
    __android_log_print(5,"StreamObject","[SOBJ IF]: Err [%s] [%d]\n","SOBJ_Initialization",0x1074);
    GL_SemaphoreGive(gSOBJ_IF_Semaphor);
    return 0xfffffffb;
  }
  __ptr[5] = param_3;
  *__ptr = param_1;
  __ptr[1] = 0;
  __ptr[2] = 0;
  gpPrimarySobj = __ptr;
  pvVar1 = calloc(0x20,1);
  __ptr[0xc] = pvVar1;
  if (pvVar1 == (void *)0x0) {
    __android_log_print(5,"StreamObject","[SOBJ IF]: Err [%s] [%d]\n","SOBJ_Initialization",0x1087);
    goto LAB_0001c5ec;
  }
  __ptr[0x8d4] = 0;
  *(undefined8 *)(__ptr + 0x8c6) = 0;
  *(undefined8 *)(__ptr + 0x8c8) = 0;
  *(undefined8 *)(__ptr + 0x8ca) = 0;
  __ptr[0x8c5] = 0;
  *(undefined8 *)(__ptr + 0x19c) = 0;
  *(undefined8 *)(__ptr + 0x198) = 0;
  *(undefined8 *)(__ptr + 0x196) = 0;
  *(undefined8 *)(__ptr + 0x19e) = 0;
  *(undefined8 *)(__ptr + 0x1a2) = 0;
  __ptr[0x8b8] = 0;
  __ptr[0x8ea] = 0;
  __ptr[0x8c4] = 0;
  __ptr[0x8e6] = 0;
  __ptr[0x8e5] = 1;
  __ptr[0x8ee] = 0;
  __ptr[0x8ed] = 0;
  *(undefined8 *)(__ptr + 0x8fe) = 0;
  __ptr[0x901] = open64;
  __ptr[0x902] = _SOBJ_FS_Transfer;
  __ptr[0x900] = 2;
  __ptr[0x8e7] = 0;
  __ptr[0x8d5] = 0;
  __ptr[0x8d6] = 0;
  __ptr[0x8d7] = 0;
  __ptr[0x8d8] = 0;
  __ptr[0x8d9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __ptr[0x8da] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __ptr[0x8db] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __ptr[0x8db] = 0;
  __ptr[0x8dc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __ptr[0x8dd] = 0;
  __ptr[0x8de] = 0;
  __ptr[0x8df] = 0;
  *(undefined8 *)(__ptr + 0x19a) = 0;
  __ptr[0x903] = 0x4000;
  __ptr[0x904] = 0xffffffff;
  switch(param_1) {
  case 1:
    iVar2 = _SOBJ_FILE_Initialization(__ptr);
    if (iVar2 == 0) goto switchD_0001c48c_caseD_2;
    uVar4 = 0x10d6;
    goto LAB_0001c624;
  case 2:
  case 3:
  case 6:
    goto switchD_0001c48c_caseD_2;
  case 4:
  case 5:
    break;
  default:
    return 0xfffffff9;
  }
  memset(__ptr + 0x12,0,0x22c8);
  __ptr[0x12] = 1;
  __ptr[0x13] = 0x800;
  __ptr[0x14] = 0x8000;
  __ptr[0x15] = 0;
switchD_0001c48c_caseD_2:
  uVar4 = DAT_00032370;
  __ptr[0x8b1] = DAT_0003236c;
  __ptr[0x8b2] = uVar4;
  memset(__ptr + 0x16,0,0x300);
  uVar4 = pchunkReadTempBuf._4_4_;
  if ((__ptr[0x15] == 0 && __ptr[0x14] == 0) || (__ptr[0x10] = pchunkReadTempBuf._4_4_, uVar4 != 0))
  {
    iVar2 = GL_QueueCreate("SOBJ_Queue",0x48,3,1,__ptr + 6);
    if (iVar2 != 0) {
      uVar4 = 0x1145;
      goto LAB_0001c624;
    }
    iVar2 = GL_SemaphoreCreate("SOBJ Instance Semaphor",1,1,__ptr + 7);
    if (iVar2 == 0) {
      iVar2 = GL_SemaphoreCreate("SOBJ Wait Buffer Size Semaphor",1,0,__ptr + 10);
      if (iVar2 == 0) {
        iVar2 = GL_SemaphoreCreate("SOBJ IF Semaphor",1,1,__ptr + 8);
        if (iVar2 == 0) {
          iVar2 = GL_SemaphoreCreate("SOBJ Calculation Semaphor",1,1,__ptr + 0xb);
          if (iVar2 == 0) {
            iVar2 = GL_SemaphoreCreate("SOBJ Cmd Semaphore",1,0,__ptr + 9);
            if (iVar2 == 0) {
              __ptr[0xd] = SOBJ_MainRoutine;
              if ((int)gSOBJ_Instance == 0) {
                bVar3 = 0x30;
                __ptr[0x8e9] = 0;
                gSOBJ_Instance._0_4_ = 1;
LAB_0001c644:
                local_2a = 0;
                uStack_28 = 0;
                uStack_22 = 0;
                builtin_strncpy(local_38,"SOBJ Thread ",0xc);
                local_2c = (ushort)bVar3;
                GL_TaskCreate(local_38,SOBJ_MainRoutine,__ptr,0xb,0x2004,1,__ptr + 0xe);
                uVar4 = gSOBJ_IF_Semaphor;
                *param_2 = __ptr;
                GL_SemaphoreGive(uVar4);
                return 0;
              }
              if (gSOBJ_Instance._4_4_ == 0) {
                bVar3 = 0x31;
                __ptr[0x8e9] = 1;
                gSOBJ_Instance._4_4_ = 1;
                goto LAB_0001c644;
              }
              __ptr[0x8e9] = 0xffffffff;
              __android_log_print(5,"StreamObject","[SOBJ IF]: Err [%s] [%d]\n",
                                  "SOBJ_Initialization",0x11f8);
              GL_SemaphoreDelete(__ptr[9]);
            }
            else {
              __android_log_print(5,"StreamObject","[SOBJ IF]: Err [%s] [%d]\n",
                                  "SOBJ_Initialization",0x11b2);
            }
            GL_SemaphoreDelete(__ptr[0xb]);
          }
          else {
            __android_log_print(5,"StreamObject","[SOBJ IF]: Err [%s] [%d]\n","SOBJ_Initialization",
                                0x119a);
          }
          GL_SemaphoreDelete(__ptr[8]);
        }
        else {
          __android_log_print(5,"StreamObject","[SOBJ IF]: Err [%s] [%d]\n","SOBJ_Initialization",
                              0x1183);
        }
        GL_SemaphoreDelete(__ptr[10]);
      }
      else {
        __android_log_print(5,"StreamObject","[SOBJ IF]: Err [%s] [%d]\n","SOBJ_Initialization",
                            0x116d);
      }
      GL_SemaphoreDelete(__ptr[7]);
    }
    else {
      __android_log_print(5,"StreamObject","[SOBJ IF]: Err [%s] [%d]\n","SOBJ_Initialization",0x1158
                         );
    }
    GL_QueueDelete(__ptr[6]);
    STRM_BUF_MemPtr_Free(__ptr[0xc]);
    pvVar1 = (void *)__ptr[0xc];
  }
  else {
    uVar4 = 0x1135;
LAB_0001c624:
    __android_log_print(5,"StreamObject","[SOBJ IF]: Err [%s] [%d]\n","SOBJ_Initialization",uVar4);
    STRM_BUF_MemPtr_Free(__ptr[0xc]);
    pvVar1 = (void *)__ptr[0xc];
  }
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
LAB_0001c5ec:
  free(__ptr);
  GL_SemaphoreGive(gSOBJ_IF_Semaphor);
  return 0xfffffffb;
}
