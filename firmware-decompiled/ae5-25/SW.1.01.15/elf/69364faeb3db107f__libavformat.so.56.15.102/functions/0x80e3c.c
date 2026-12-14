// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00080e3c
// 地址：0x80e3c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

bool FUN_00080e3c(char *param_1,int param_2,char *param_3)

{
  char cVar1;
  size_t __n;
  int iVar2;
  size_t sVar3;
  char *__s1;
  size_t sVar4;
  uint uVar5;

  if (param_2 < 1) {
    return false;
  }
  cVar1 = *param_1;
  if (cVar1 == '\f' || cVar1 == '\x02') {
    if (cVar1 == '\f') {
      sVar3 = param_2 - 5;
      if ((int)sVar3 < 0) {
        return false;
      }
      uVar5 = *(uint *)(param_1 + 1);
      __s1 = param_1 + 5;
      sVar4 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
    }
    else {
      sVar3 = param_2 - 3;
      if ((int)sVar3 < 0) {
        return false;
      }
      __s1 = param_1 + 3;
      sVar4 = (*(ushort *)(param_1 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 1) >> 8);
    }
    __n = strlen(param_3);
    if ((int)sVar4 <= (int)sVar3) {
      sVar3 = __n;
    }
    if (sVar3 == sVar4) {
      iVar2 = memcmp(__s1,param_3,__n);
      return iVar2 == 0;
    }
  }
  return false;
}
