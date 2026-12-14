// 功能：实现 core_sysdep_rand：处理相关业务逻辑；调用 gettimeofday、rand、srand，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：core_sysdep_rand
// 地址：0x1a50a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_sysdep_rand(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  timeval local_20;
  undefined4 uStack_18;

  local_20.tv_sec = 0;
  local_20.tv_usec = 0;
  uStack_18 = param_3;
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  iVar2 = local_20.tv_usec / 1000;
  iVar1 = local_20.tv_sec * 1000;
  iVar3 = rand();
  srand(iVar3 + iVar1 + iVar2);
  for (uVar7 = 0; uVar7 < param_2; uVar7 = uVar7 + uVar8) {
    uVar8 = param_2 - uVar7;
    if (3 < uVar8) {
      uVar8 = 4;
    }
    uVar4 = rand();
    puVar5 = (undefined1 *)(param_1 + uVar7);
    uVar6 = uVar8 << 3;
    while (uVar6 != 0) {
      *puVar5 = (char)(uVar4 >> (uVar6 - 8 & 0xff));
      puVar5 = puVar5 + 1;
      uVar6 = uVar6 - 8;
    }
  }
  return;
}
