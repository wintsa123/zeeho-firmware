// 功能：实现 afc_file_open：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_lock、strlen、FUN_0001a358、pthread_mutex_unlock、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_file_open
// 地址：0x1abfc
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int afc_file_open(int *param_1,char *param_2,undefined4 param_3,undefined8 *param_4)

{
  size_t sVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int local_30;
  undefined4 *local_2c [2];

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[1] == 0)) {
    return 7;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 3);
  local_30 = 0;
  *param_4 = 0;
  pthread_mutex_lock(__mutex);
  sVar1 = strlen(param_2);
  uVar3 = sVar1 + 9;
  if (((uint)param_1[2] < uVar3) && (iVar2 = FUN_0001a358(param_1 + 1,param_1 + 2,uVar3), iVar2 < 0)
     ) {
    iVar2 = 0x1f;
    pthread_mutex_unlock(__mutex);
  }
  else {
    iVar2 = param_1[1];
    *(undefined4 *)(iVar2 + 0x28) = param_3;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    memcpy((void *)(iVar2 + 0x30),param_2,sVar1 + 1);
    uVar4 = 0;
    uVar5 = 0;
    piVar6 = &local_30;
    local_2c[0] = (undefined4 *)FUN_0001a294(param_1);
    if (local_2c[0] != (undefined4 *)0x0) {
      pthread_mutex_unlock(__mutex);
      return 0x20;
    }
    iVar2 = FUN_0001a380(param_1,param_1 + 1,local_2c,&local_30,uVar3,uVar4,uVar5,piVar6);
    if (((iVar2 == 0) && (local_30 != 0)) && (local_2c[0] != (undefined4 *)0x0)) {
      pthread_mutex_unlock(__mutex);
      uVar4 = local_2c[0][1];
      *(undefined4 *)param_4 = *local_2c[0];
      *(undefined4 *)((int)param_4 + 4) = uVar4;
      free(local_2c[0]);
    }
    else {
      free(local_2c[0]);
      pthread_mutex_unlock(__mutex);
    }
  }
  return iVar2;
}
