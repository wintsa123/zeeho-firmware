// 功能：实现 av_packet_pack_dictionary：转换、编码或序列化数据；调用 av_dict_get、strlen、av_realloc、av_freep、memcpy，操作全局量 DAT_0040159c，根据条件分支处理，包含循环遍历。
// 名称：av_packet_pack_dictionary
// 地址：0x9a21c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int av_packet_pack_dictionary(int param_1,int *param_2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_24;

  puVar5 = (undefined4 *)0x0;
  *param_2 = 0;
  local_24 = 0;
  iVar3 = 0;
  if (param_1 != 0) {
    while (puVar5 = (undefined4 *)av_dict_get(param_1,&DAT_0040159c,puVar5,2),
          puVar5 != (undefined4 *)0x0) {
      sVar1 = strlen((char *)*puVar5);
      sVar2 = strlen((char *)puVar5[1]);
      iVar4 = *param_2 + 2 + sVar1 + sVar2;
      iVar3 = av_realloc(local_24,iVar4);
      if ((iVar3 == 0) || (local_24 = iVar3, iVar4 < 0)) {
        av_freep(&local_24);
        *param_2 = 0;
        return 0;
      }
      memcpy((void *)(iVar3 + *param_2),(void *)*puVar5,sVar1 + 1);
      memcpy((void *)(*param_2 + 1 + sVar1 + local_24),(void *)puVar5[1],sVar2 + 1);
      *param_2 = iVar4;
    }
    iVar3 = local_24;
  }
  return iVar3;
}
