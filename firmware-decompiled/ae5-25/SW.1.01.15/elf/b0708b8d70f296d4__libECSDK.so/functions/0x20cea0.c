// 功能：实现 RAND_egd_bytes：处理相关业务逻辑；调用 RAND_query_egd_bytes、RAND_status，根据条件分支处理，返回处理结果。
// 名称：RAND_egd_bytes
// 地址：0x20cea0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RAND_egd_bytes(char *path,int bytes)

{
  int iVar1;
  int iVar2;

  iVar1 = RAND_query_egd_bytes(path,(uchar *)0x0,bytes);
  if ((iVar1 < 1) || (iVar2 = RAND_status(), iVar2 != 1)) {
    iVar1 = 0;
  }
  return iVar1;
}
