// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001ac10、service_framework::Discoverer::self、FUN_00018c88、FUN_00013948、DataMemoryBarrier，使用字符串 "Binder"，并访问全局量 DAT_0002d19c，根据条件分支处理。
// 名称：FUN_00014714
// 地址：0x14714
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

int * FUN_00014714(int *param_1)

{
  bool bVar1;
  int iVar2;
  FILE *param0;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  undefined1 auStack_ac [4];
  int *local_a8;
  int *local_a4;
  undefined1 auStack_a0 [4];
  int *local_9c;
  undefined **local_98;
  void *local_94;
  void *local_88;
  int *local_84;
  int *local_70;
  int *local_6c;
  undefined1 *local_58;
  undefined4 local_54;
  undefined1 local_50 [16];
  undefined1 *local_40;
  undefined4 uStack_3c;
  undefined1 local_38 [20];

  FUN_0001ac10(auStack_ac,&DAT_0002d19c);
  *param_1 = -1;
  param_1[1] = -1;
  param_1[2] = -1;
  if (((DAT_0002d190 < 0) || (DAT_0002d194 < 0)) || (DAT_0002d198 < 0)) {
    local_58 = local_50;
    local_40 = local_38;
    local_54 = 0;
    uStack_3c = 0;
    local_50[0] = 0;
    local_38[0] = 0;
    std::__cxx11::string::operator=((string *)&local_40,"Binder");
    std::__cxx11::string::operator=((string *)&local_58,"easyconnect.manager");
    local_a8 = (int *)0x0;
    local_a4 = (int *)0x0;
    do {
      puVar3 = (undefined4 *)service_framework::Discoverer::self();
      pcVar6 = *(code **)*puVar3;
      uVar4 = FUN_00018c88();
      (*pcVar6)(&local_70,puVar3,(string *)&local_58,uVar4,0xffffffff);
      if (local_a8 != (int *)0x0) {
        FUN_00013948(&local_a8);
      }
      local_a4 = local_6c;
      local_a8 = local_70;
      if (local_70 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_70);
          bVar1 = (bool)hasExclusiveAccess(local_70);
        } while (!bVar1);
        *local_70 = *local_70 + 1;
        DataMemoryBarrier(0x1b);
      }
      FUN_00014704(&local_70);
    } while (local_a4 == (int *)0x0);
    FUN_000185f8(&local_98);
    (**(code **)(*local_a4 + 8))(auStack_a0,local_a4,&local_98);
    if (local_9c == (int *)0x0) {
      fprintf(stderr,"%s[Error]","[ECS][ECRemoteServerVersion]");
      fputs("get server version failed:reply is null",stderr);
      fputc(10,stderr);
    }
    else {
      (**(code **)(*local_9c + 0x10))(&local_88);
      FUN_000186d0(&local_70);
      if (local_84 == local_6c) {
        if (local_84 == (int *)0x0) {
          bVar1 = true;
        }
        else {
          iVar5 = memcmp(local_88,local_70,(size_t)local_84);
          bVar1 = iVar5 == 0;
        }
      }
      else {
        bVar1 = false;
      }
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      if (bVar1) {
        *param_1 = local_9c[2];
        iVar5 = local_9c[6];
        param_1[1] = local_9c[4];
        param_1[2] = iVar5;
        DAT_0002d190 = *param_1;
        DAT_0002d194 = param_1[1];
        DAT_0002d198 = param_1[2];
      }
      else {
        fprintf(stderr,"%s[Error]","[ECS][ECRemoteServerVersion]");
        param0 = stderr;
        (**(code **)(*local_9c + 0x10))(&local_70);
        fprintf(param0,"get server version failed:reply type invaild [%s]",(char *)local_70);
        fputc(10,stderr);
        std::__cxx11::string::_M_dispose();
      }
    }
    FUN_00012d9e(auStack_a0);
    local_98 = &PTR_FUN_0001873c_1_0002c958;
    if (local_94 != (void *)0x0) {
      operator_delete(local_94);
    }
    FUN_00014704(&local_a8);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  else {
    puts("[ESC] getRemoteServerVersion 1");
    iVar2 = DAT_0002d198;
    iVar5 = DAT_0002d194;
    *param_1 = DAT_0002d190;
    param_1[1] = iVar5;
    param_1[2] = iVar2;
  }
  FUN_0001ac20(auStack_ac);
  return param_1;
}
