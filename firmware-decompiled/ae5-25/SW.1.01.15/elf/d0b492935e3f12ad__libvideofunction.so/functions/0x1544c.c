// 功能：实现 PE_ES_Open：初始化、分配或创建对象并建立所需关联；调用 malloc、memcpy、printf、IPC_FunctionCall、free，使用字符串 "instid:%d "，根据条件分支处理，读写参数对象字段。
// 名称：PE_ES_Open
// 地址：0x1544c
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

int PE_ES_Open(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *__ptr;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_ac;
  int local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [128];

  __ptr = malloc(0x1c);
  if (__ptr != (undefined4 *)0x0) {
    uVar3 = param_1[1];
    uVar4 = *param_1;
    __ptr[6] = 0;
    __ptr[1] = uVar3;
    __ptr[2] = 0;
    __ptr[3] = 0;
    local_ac = 0x1003;
    local_a8 = 0xff;
    __ptr[4] = 0;
    __ptr[5] = 0;
    *__ptr = uVar4;
    param_1[5] = __ptr;
    local_a0 = 0x94;
    local_a4 = 0;
    memcpy(auStack_98,param_1 + 1,0x80);
    local_9c = uVar4;
    printf("instid:%d\n",param_1[0x20]);
    iVar2 = IPC_FunctionCall(8,&local_ac,local_a0);
    iVar1 = local_a8;
    if (-1 < iVar2) {
      if (local_a8 == 0) {
        *param_2 = __ptr;
        __ptr[6] = local_a4;
        return 0;
      }
      free(__ptr);
      *param_2 = 0;
      return iVar1;
    }
    free(__ptr);
  }
  return -1;
}
