// 功能：实现 sha256_process：解析输入并执行相应处理流程；调用 FUN_000666c2、_rtw_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sha256_process
// 地址：0x66852
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 sha256_process(uint *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  if (param_1[10] < 0x40) {
    if (param_3 == 0) {
      uVar3 = 0;
    }
    else {
      do {
        uVar1 = param_1[10];
        if (uVar1 == 0 && 0x3f < param_3) {
          iVar2 = FUN_000666c2(param_1,param_2);
          if (iVar2 < 0) {
            return 0xffffffff;
          }
          uVar1 = *param_1;
          *param_1 = uVar1 + 0x200;
          param_1[1] = param_1[1] + (uint)(0xfffffdff < uVar1);
          param_2 = param_2 + 0x40;
          param_3 = param_3 - 0x40;
        }
        else {
          uVar4 = 0x40 - uVar1;
          if (param_3 <= 0x40 - uVar1) {
            uVar4 = param_3;
          }
          _rtw_memcpy(uVar1 + (int)(param_1 + 0xb),param_2,uVar4,0,param_4);
          uVar1 = param_1[10];
          param_1[10] = uVar1 + uVar4;
          param_2 = param_2 + uVar4;
          param_3 = param_3 - uVar4;
          if (uVar1 + uVar4 == 0x40) {
            iVar2 = FUN_000666c2(param_1,param_1 + 0xb);
            if (iVar2 < 0) {
              return 0xffffffff;
            }
            uVar1 = *param_1;
            *param_1 = uVar1 + 0x200;
            param_1[1] = param_1[1] + (uint)(0xfffffdff < uVar1);
            param_1[10] = 0;
          }
        }
      } while (param_3 != 0);
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
