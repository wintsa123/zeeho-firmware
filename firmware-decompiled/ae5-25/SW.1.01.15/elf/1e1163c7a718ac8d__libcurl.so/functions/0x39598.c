// 功能：实现 curl_multi_info_read：查询、读取或获取所需数据；调用 FUN_000351b8、FUN_00035148、FUN_0005062c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：curl_multi_info_read
// 地址：0x39598
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int curl_multi_info_read(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  *param_2 = 0;
  if ((param_1 != (int *)0x0) && (*param_1 == 0xbab1e)) {
    bVar1 = *(byte *)((int)param_1 + 0xe1);
    if ((bVar1 & 4) == 0) {
      piVar4 = param_1 + 5;
      iVar2 = FUN_000351b8(piVar4);
      if (iVar2 != 0) {
        iVar2 = *(int *)param_1[5];
        FUN_00035148(piVar4,(int *)param_1[5],bVar1 & 4);
        FUN_000351b8(piVar4);
        uVar3 = FUN_0005062c();
        *param_2 = uVar3;
        return iVar2 + 0xc;
      }
    }
  }
  return 0;
}
