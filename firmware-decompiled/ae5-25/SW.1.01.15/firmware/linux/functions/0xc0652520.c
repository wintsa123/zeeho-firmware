// 功能：设备下线或注销时刷新路由缓存：递增 IPv4 路由生成号，使所有引用该设备的路由在下次查找时失效。
// 名称：rt_flush_dev
// 地址：0xc0652520
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_flush_dev(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_8c [128];

  *(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 4) + 0x200;
  puVar2 = DAT_c0834680;
  if ((undefined4 **)DAT_c0834680 != &DAT_c0834680) {
    do {
      iVar1 = DAT_c082e38c;
      if (puVar2[-0x19] == param_1) {
        puVar2[-0x19] = DAT_c082e38c;
        disableIRQinterrupts();
        **(int **)(iVar1 + 0x29c) = **(int **)(iVar1 + 0x29c) + 1;
        disableIRQinterrupts();
        **(int **)(param_1 + 0x29c) = **(int **)(param_1 + 0x29c) + -1;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0834680);
  }
  __local_bh_enable_ip(0xc065258c,0x200);
  return;
}
