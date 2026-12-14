// 功能：实现 SOBJ_OpenSource：初始化、分配或创建对象并建立所需关联；调用 strlen、__android_log_print、strcpy、GL_SemaphoreTake、GL_SemaphoreGive，使用字符串 "StreamObject"，根据条件分支处理，包含循环遍历。
// 名称：SOBJ_OpenSource
// 地址：0x1c994
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int SOBJ_OpenSource(int *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6,
                   int param_7,int param_8)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  undefined4 local_68 [2];
  int local_60;
  int local_5c;
  int local_58;
  int iStack_54;

  if (param_2 == (char *)0x0) {
    param_1[0x8e8] = 0;
    param_1[0x8b8] = 0;
  }
  else {
    sVar1 = strlen(param_2);
    if (0x2ff < sVar1) {
      __android_log_print(5,"StreamObject",
                          "[SOBJ ERR] strlen((char *)szFilePathName) >= SOBJ_FILE_PATH_LEN\n");
      return -1;
    }
    param_1[0x8e8] = 0;
    param_1[0x8b8] = 0;
    if ((*param_1 == 1) || (*param_1 - 4U < 2)) {
      strcpy((char *)(param_1 + 0x16),param_2);
    }
  }
  param_1[0x1a2] = param_7;
  param_1[0x1a3] = param_8;
  GL_SemaphoreTake(param_1[8],0xffffffff);
  GL_SemaphoreTake(param_1[7],0xffffffff);
  iVar3 = param_1[1];
  GL_SemaphoreGive(param_1[7]);
  if (iVar3 == 2) {
    GL_SemaphoreTake(param_1[7],0xffffffff);
    param_1[0x8c6] = param_3;
    param_1[0x8c7] = param_4;
    param_1[0x8ca] = 0;
    param_1[0x8cb] = 0;
    param_1[0x8c8] = param_5;
    param_1[0x8c9] = param_6;
    GL_SemaphoreGive(param_1[7]);
    FUN_0001a77c(param_1,2);
  }
  else {
    iVar3 = 0x14;
    local_58 = param_5;
    iStack_54 = param_6;
    local_68[0] = 2;
    local_60 = param_3;
    local_5c = param_4;
    do {
      iVar2 = GL_QueueSend(param_1[6],local_68,0x48);
      if (iVar2 == 0) break;
      GL_TaskSleep(2);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  GL_SemaphoreTake(param_1[9],0xffffffff);
  GL_SemaphoreTake(param_1[7],0xffffffff);
  iVar3 = param_1[0x8d4];
  GL_SemaphoreGive(param_1[7]);
  GL_SemaphoreGive(param_1[8]);
  if (iVar3 == 0) {
    STRM_BUF_Reset(param_1[0xc]);
  }
  FUN_0001a65c(iVar3);
  return iVar3;
}
