// 功能：实现 __gnu_satfractsqdq2：处理相关业务逻辑；调用 SBORROW4，操作全局量 LAB_420d5996，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractsqdq2
// 地址：0x420d5970
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractsqdq2(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;

  iVar3 = (int)param_1 >> 0x1f;
  if (iVar3 < (int)(uint)(-1 < (int)param_1)) {
    uVar1 = param_1 >> 0x1f;
    if ((int)param_1 < 0) {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      if ((int)((iVar3 + 1) - (uint)(-1 < (int)param_1)) < 0 ==
          (SBORROW4(iVar3,-1) != SBORROW4(iVar3 + 1,(uint)(-1 < (int)param_1)))) {
        uVar2 = 0;
        bVar4 = param_1 == 0;
        if (-1 < (int)param_1) {
          bVar4 = (int)param_1 < 0;
        }
        if (bVar4) {
          param_1 = 0x80000000;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0;
        param_1 = 0x80000000;
      }
      goto LAB_420d5996;
    }
  }
  uVar2 = 0xffffffff;
  param_1 = 0x7fffffff;
LAB_420d5996:
  return CONCAT44(param_1,uVar2);
}
