// 功能：实现 rtk_check_epatch_signature：检查条件或比较数据并返回判断结果；调用 bw_debug、rule、memcmp、malloc、__errno_location，使用字符串 "using legacy parsing rule(V1)"，根据条件分支处理，读写参数对象字段。
// 名称：rtk_check_epatch_signature
// 地址：0x184dc
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 rtk_check_epatch_signature(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  size_t __size;
  void *pvVar3;
  int *piVar4;

  if (param_2 == 1) {
    bw_debug(stdout,"using legacy parsing rule(V1) ",0x4f0,0x40000,param_4);
    if (*(short *)(param_1 + 8) == 0x1200) {
      iVar1 = *(int *)(param_1 + 0x1c);
      if ((8 < iVar1) &&
         (iVar2 = memcmp(*(void **)(param_1 + 0x28),"RealtechRTBTCore%s RtbAllocate fail.",8),
         iVar2 == 0)) {
        bw_debug(stdout,"8723as check signature error!");
        *(undefined1 *)(param_1 + 0x1b) = 0;
        return 0xff;
      }
      __size = *(int *)(param_1 + 0x20) + iVar1;
      *(size_t *)(param_1 + 0x24) = __size;
      pvVar3 = malloc(__size);
      *(void **)(param_1 + 0x30) = pvVar3;
      if (pvVar3 == (void *)0x0) {
        piVar4 = __errno_location();
        bw_debug(stdout,"can\'t alloc memory for fw&config, errno:%d",*piVar4);
        *(undefined1 *)(param_1 + 0x1b) = 0;
        return 0xff;
      }
      bw_debug(stdout,"8723as, fw copy direct");
      memcpy(*(void **)(param_1 + 0x30),*(void **)(param_1 + 0x28),*(size_t *)(param_1 + 0x1c));
      memcpy((void *)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x1c)),
             *(void **)(param_1 + 0x2c),*(size_t *)(param_1 + 0x20));
      *(undefined1 *)(param_1 + 0x1b) = 1;
      return 0xff;
    }
    if ((8 < *(int *)(param_1 + 0x1c)) &&
       (iVar1 = memcmp(*(void **)(param_1 + 0x28),"RealtechRTBTCore%s RtbAllocate fail.",8),
       iVar1 != 0)) {
      bw_debug(stdout,"check signature error");
      *(undefined1 *)(param_1 + 0x1b) = 0;
      return 0xff;
    }
  }
  else {
    if (param_2 != 2) {
      bw_debug(stdout," error parsing rule ",0x4f0,&stdout,param_4);
      return 0xff;
    }
    bw_debug(stdout,"using new parsing rule(V2) ",0x4f0,0x40000,param_4);
    if ((8 < *(int *)(param_1 + 0x1c)) &&
       (iVar1 = memcmp(*(void **)(param_1 + 0x28),"RTBTCore%s RtbAllocate fail.",8), iVar1 != 0)) {
      bw_debug(stdout,"check signature error");
      *(undefined1 *)(param_1 + 0x1b) = 0;
      return 0xff;
    }
  }
  return 0;
}
