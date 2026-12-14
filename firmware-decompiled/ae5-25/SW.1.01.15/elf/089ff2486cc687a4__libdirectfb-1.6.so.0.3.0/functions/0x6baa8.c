// 功能：实现 GetData：查询、读取或获取所需数据；调用 block、DirectFB::IDataBuffer_Requestor::GetData、direct_malloc、direct_messages_warn、fusion_call_execute3，使用字符串 "GetData"，根据条件分支处理，读写参数对象字段。
// 名称：GetData
// 地址：0x6baa8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006bb34) */
/* DirectFB::IDataBuffer_Requestor::GetData(unsigned int, unsigned char*, unsigned int*) */

int __thiscall
DirectFB::IDataBuffer_Requestor::GetData
          (IDataBuffer_Requestor *this,uint param_1,uchar *param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_828 [256];
  int local_428 [257];

  uVar3 = param_1 + 8;
  if (uVar3 < 0x401) {
    piVar2 = local_428;
  }
  else {
    piVar2 = (int *)direct_malloc(uVar3);
    if (piVar2 == (int *)0x0) {
      direct_messages_warn("GetData","DataBuffer.cpp",0x24b,"out of memory");
      return 0x192fa3b2;
    }
  }
  local_828[0] = param_1;
  iVar1 = fusion_call_execute3
                    (*(undefined4 *)(this + 8),*(undefined4 *)(dfb_config + 0x6c0),8,local_828,4,
                     piVar2,uVar3,0);
  if (iVar1 == 0) {
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      *param_3 = piVar2[1];
      (*direct_memcpy)(param_2,piVar2 + 2);
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"%s: DataBuffer_Call( DataBuffer_GetData ) failed!\n","GetData");
  }
  if (piVar2 != local_428) {
    direct_free(piVar2);
  }
  return iVar1;
}
