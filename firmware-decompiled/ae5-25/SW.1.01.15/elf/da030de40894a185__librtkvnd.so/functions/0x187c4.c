// 功能：实现 rtk_get_v1_final_fw：查询、读取或获取所需数据；调用 rtk_get_patch_entry、bw_debug、malloc、__errno_location、memcpy，使用字符串 "total_len = 0x%x"，根据条件分支处理，读写参数对象字段。
// 名称：rtk_get_v1_final_fw
// 地址：0x187c4
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

uint rtk_get_v1_final_fw(int param_1)

{
  undefined4 uVar1;
  void *__ptr;
  void *__dest;
  int *piVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;

  iVar6 = *(int *)(param_1 + 0x28);
  __ptr = (void *)rtk_get_patch_entry();
  if (__ptr == (void *)0x0) {
    *(undefined1 *)(param_1 + 0x1b) = 0;
    return 0;
  }
  *(uint *)(param_1 + 0x24) = (uint)*(ushort *)((int)__ptr + 2) + *(int *)(param_1 + 0x20);
  bw_debug(stdout,"total_len = 0x%x");
  __dest = malloc(*(size_t *)(param_1 + 0x24));
  *(void **)(param_1 + 0x30) = __dest;
  if (__dest == (void *)0x0) {
    piVar2 = __errno_location();
    bw_debug(stdout,"Can\'t alloc memory for multi fw&config, errno:%d",*piVar2);
    *(undefined1 *)(param_1 + 0x1b) = 0;
    uVar7 = 0;
  }
  else {
    memcpy(__dest,(void *)(*(int *)((int)__ptr + 4) + *(int *)(param_1 + 0x28)),
           (uint)*(ushort *)((int)__ptr + 2));
    uVar1 = stdout;
    *(undefined4 *)((int)__dest + (*(ushort *)((int)__ptr + 2) - 4)) = *(undefined4 *)(iVar6 + 8);
    uVar7 = (uint)*(ushort *)((int)__ptr + 2);
    uVar5 = *(undefined4 *)((int)__dest + (uVar7 - 8));
    *(undefined4 *)((int)__ptr + 8) = uVar5;
    uVar4 = *(uint *)(*(int *)(param_1 + 0x30) + uVar7 + -0xc);
    *(uint *)((int)__ptr + 0xc) = uVar4;
    bw_debug(uVar1,
             "BTCOEX:20%06d-%04x svn_version:%u lmp_subversion:0x%x hci_version:0x%x hci_revision:0x%x chip_type:%d Cut:%d libbt-vendor version:%s, patch->fw_version = %x\n"
             ,(uVar4 >> 0x1b) * 10000 + ((uVar4 & 0x7ffffff) >> 0x10),uVar4 & 0xffff,uVar5,
             *(undefined2 *)(param_1 + 8),*(undefined1 *)(param_1 + 0x18),
             *(undefined1 *)(param_1 + 0x19),*(undefined1 *)(param_1 + 0x1a),
             *(byte *)(param_1 + 0xf) + 1,"5.2.1",*(undefined4 *)(iVar6 + 8));
  }
  if (*(short *)(param_1 + 8) == 0x1200) {
    uVar3 = 0;
  }
  else {
    uVar3 = (undefined2)*(undefined4 *)(iVar6 + 8);
  }
  *(undefined2 *)(param_1 + 0xc) = uVar3;
  free(__ptr);
  return uVar7;
}
