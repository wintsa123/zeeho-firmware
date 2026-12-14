// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d1730、fseek、fgetc、ferror、FUN_001d1cd8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001d19c8
// 地址：0x1d19c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d19c8(int param_1,FILE *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  size_t __n;
  void *pvVar4;
  size_t sVar5;
  undefined4 uVar6;

  FUN_001d1730(param_1);
  fseek(param_2,0,0);
  iVar3 = fgetc(param_2);
  if ((iVar3 == -1) && (iVar3 = ferror(param_2), iVar3 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_001d1cd8(param_1,5,0,0);
    uVar6 = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    fseek(param_2,0,2);
    __n = ftell(param_2);
    fseek(param_2,0,0);
    if (__n == 0xffffffff) {
      FUN_001d1cd8(param_1,5,0,0);
      uVar6 = *(undefined4 *)(param_1 + 0x38);
    }
    else {
      cVar2 = FUN_001d3c8a(__n);
      if (cVar2 == '\x01') {
        if (__n == 0) {
          FUN_001d1cd8(param_1,0xf,0,0);
          uVar6 = *(undefined4 *)(param_1 + 0x38);
        }
        else {
          pvVar4 = operator_new__(__n + 1);
          *(void **)(param_1 + 0x50) = pvVar4;
          sVar5 = fread(*(void **)(param_1 + 0x50),1,__n,param_2);
          if (sVar5 == __n) {
            *(undefined1 *)(__n + *(int *)(param_1 + 0x50)) = 0;
            FUN_001d1e3e(param_1);
            uVar6 = *(undefined4 *)(param_1 + 0x38);
          }
          else {
            FUN_001d1cd8(param_1,5,0,0);
            uVar6 = *(undefined4 *)(param_1 + 0x38);
          }
        }
      }
      else {
        FUN_001d1cd8(param_1,5,0,0);
        uVar6 = *(undefined4 *)(param_1 + 0x38);
      }
    }
  }
  return uVar6;
}
