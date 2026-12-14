// 功能：实现 gcoOS_BinaryTrace：输出日志或调试信息；调用 getpid、syscall、strlen、memcpy、FUN_00035904，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：gcoOS_BinaryTrace
// 地址：0x35908
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_BinaryTrace(char *param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  size_t sVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined4 local_110;
  __pid_t local_10c;
  long local_108;
  undefined4 uStack_104;
  int local_100;
  undefined1 auStack_fc [224];
  undefined4 local_4;

  uStack_104 = param_2;
  local_4 = param_4;
  if ((param_3 == (char *)0x0) || (cVar6 = *param_3, cVar6 == '\0')) {
    local_110 = 0x7fffffff;
    local_10c = getpid();
    local_108 = syscall(0xe0);
    local_100 = 0;
    sVar1 = strlen(param_1);
    pvVar2 = memcpy(auStack_fc,param_1,sVar1 + 1);
    puVar3 = (undefined4 *)((int)pvVar2 + sVar1 + 1);
  }
  else {
    iVar8 = 0;
    do {
      bVar9 = cVar6 == '%';
      param_3 = param_3 + 1;
      cVar6 = *param_3;
      if (bVar9) {
        iVar8 = iVar8 + 1;
      }
    } while (cVar6 != '\0');
    local_110 = 0x7fffffff;
    local_10c = getpid();
    local_108 = syscall(0xe0);
    local_100 = iVar8;
    sVar1 = strlen(param_1);
    pvVar2 = memcpy(auStack_fc,param_1,sVar1 + 1);
    puVar3 = (undefined4 *)((int)pvVar2 + sVar1 + 1);
    if (iVar8 != 0) {
      iVar7 = 0;
      puVar4 = &local_4;
      puVar5 = puVar3;
      do {
        iVar7 = iVar7 + 1;
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar8 != iVar7);
      puVar3 = puVar3 + iVar8;
    }
  }
  FUN_00035904(&local_110,(int)puVar3 - (int)&local_110);
  return;
}
