// 功能：创建共享内存段：分配 shmid_kernel 与 shm_file_data，用 sprintf 生成 /SYSV%08x 文件名并调用 shmem_kernel_file_setup 创建 shmem 文件，初始化权限/大小/时间字段后 ipc_addid 注册。
// 名称：newseg
// 地址：0xc04fe3f4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint newseg(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint param2;
  undefined4 uVar7;
  undefined4 auStack_38 [2];
  char acStack_2d [13];

  uVar4 = param_2[2];
  param2 = *param_2;
  uVar6 = param_2[1];
  if ((uVar4 == 0) || (*(uint *)(param_1 + 0xbc) < uVar4)) {
    uVar4 = 0xffffffea;
  }
  else {
    uVar5 = uVar4 + 0xfff >> 0xc;
    if ((((uVar4 + 0xfff & 0xfffff000) < uVar4) || (CARRY4(*(uint *)(param_1 + 0xc4),uVar5))) ||
       (uVar7 = 0, *(uint *)(param_1 + 0xc0) < *(uint *)(param_1 + 0xc4) + uVar5)) {
      uVar4 = 0xffffffe4;
    }
    else {
      iVar1 = ipc_rcu_alloc(0x58);
      if (iVar1 != 0) {
        *(uint *)(iVar1 + 8) = param2;
        *(undefined4 *)(iVar1 + 0x48) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
        *(ushort *)(iVar1 + 0x1c) = (ushort)uVar6 & 0x1ff;
        sprintf(acStack_2d,"SYSV%08x",param2);
        if ((uVar6 & 0x800) == 0) {
          if ((uVar6 & 0x1000) != 0) {
            uVar7 = 0x200000;
          }
          auStack_38[0] = uVar7;
          uVar6 = shmem_kernel_file_setup(acStack_2d);
          if (uVar6 < 0xfffff001) {
            uVar7 = __task_pid_nr_ns(*(undefined4 *)(((uint)auStack_38 & 0xffffe000) + 0xc),4,0);
            *(undefined4 *)(iVar1 + 0x34) = 0;
            *(undefined4 *)(iVar1 + 0x38) = 0;
            *(undefined4 *)(iVar1 + 0x40) = uVar7;
            *(undefined4 *)(iVar1 + 0x44) = 0;
            uVar7 = get_seconds();
            *(uint *)(iVar1 + 0x30) = uVar4;
            *(uint *)(iVar1 + 0x28) = uVar6;
            *(undefined4 *)(iVar1 + 0x2c) = 0;
            *(undefined4 *)(iVar1 + 0x3c) = uVar7;
            *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(((uint)auStack_38 & 0xffffe000) + 0xc);
            uVar4 = ipc_addid(param_1 + 100,iVar1,*(undefined4 *)(param_1 + 200));
            if (-1 < (int)uVar4) {
              iVar3 = *(int *)(((uint)auStack_38 & 0xffffe000) + 0xc);
              iVar2 = *(int *)(iVar3 + 0x324);
              *(int *)(iVar2 + 4) = iVar1 + 0x50;
              *(int *)(iVar1 + 0x50) = iVar2;
              *(int *)(iVar1 + 0x54) = iVar3 + 0x324;
              *(int *)(iVar3 + 0x324) = iVar1 + 0x50;
              *(undefined4 *)(*(int *)(uVar6 + 0x10) + 0x24) = *(undefined4 *)(iVar1 + 4);
              *(uint *)(param_1 + 0xc4) = uVar5 + *(int *)(param_1 + 0xc4);
              return *(uint *)(iVar1 + 4);
            }
            fput(uVar6);
            uVar6 = uVar4;
          }
        }
        else {
          uVar6 = 0xffffffea;
        }
        ipc_rcu_putref(iVar1,0xc04fe249);
        return uVar6;
      }
      uVar4 = 0xfffffff4;
    }
  }
  return uVar4;
}
