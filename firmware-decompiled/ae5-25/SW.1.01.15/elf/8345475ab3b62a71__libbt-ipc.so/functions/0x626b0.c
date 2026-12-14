// 功能：创建自定义 SDP 服务记录：分配唯一记录句柄、填充服务记录描述头、复制原始属性数据并注册到服务链表。
// 名称：sdp_create_service
// 地址：0x626b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int sdp_create_service(void *param_1,size_t param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

LAB_000626c2:
  do {
    iVar3 = DAT_0015a348;
    DAT_0015a348 = iVar3 + 1;
    if (DAT_0015a344 != (int *)0x0) {
      piVar2 = DAT_0015a344;
      do {
        if (piVar2[1] == iVar3) goto LAB_000626c2;
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    if (iVar3 != 0) {
      *param_3 = 0x9000036;
      param_3[1] = &DAT_000a0000;
      *(undefined1 *)((int)param_3 + 10) = 0;
      *(undefined2 *)(param_3 + 2) = 0;
      memcpy((void *)((int)param_3 + 0xb),param_1,param_2);
      big_endian_store_16(param_3,1,param_2 + 8 & 0xffff);
      big_endian_store_32(param_3,7,iVar3);
      iVar1 = FUN_00061e84(param_3);
      if (iVar1 != 0) {
        iVar3 = 0;
      }
      return iVar3;
    }
  } while( true );
}
