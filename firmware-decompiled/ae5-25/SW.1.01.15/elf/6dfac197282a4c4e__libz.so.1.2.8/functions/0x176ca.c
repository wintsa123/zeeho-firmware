// 功能：实现 gzseek64：处理相关业务逻辑；调用 CARRY4、gzrewind、lseek64、FUN_0001736c，操作全局量 LAB_000176d6、LAB_000177ae，根据条件分支处理，读写参数对象字段。
// 名称：gzseek64
// 地址：0x176ca
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined8 gzseek64(uint *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  __off64_t _Var5;

  if ((((param_1 != (uint *)0x0) && ((uVar1 = param_1[4], uVar1 == 0x1c4f || (uVar1 == 0x79b1)))) &&
      ((param_1[0x17] == 0 || (param_1[0x17] == 0xfffffffb)))) && (param_5 < 2)) {
    if (param_5 == 0) {
      bVar4 = param_3 < param_1[2];
      param_3 = param_3 - param_1[2];
      param_4 = (param_4 - param_1[3]) - (uint)bVar4;
    }
    else if (param_1[0x16] != 0) {
      bVar4 = CARRY4(param_3,param_1[0x14]);
      param_3 = param_3 + param_1[0x14];
      param_4 = param_4 + param_1[0x15] + (uint)bVar4;
    }
    param_1[0x16] = 0;
    if (uVar1 == 0x1c4f) {
      uVar1 = param_1[2];
      if ((param_1[0xc] != 1) || ((int)(param_4 + param_1[3] + (uint)CARRY4(param_3,uVar1)) < 0)) {
        if ((int)param_4 < 0) {
          bVar4 = CARRY4(param_3,uVar1);
          param_3 = param_3 + uVar1;
          param_4 = param_4 + param_1[3] + (uint)bVar4;
          if (((int)param_4 < 0) || (iVar2 = gzrewind(param_1), iVar2 == -1)) goto LAB_000176d6;
        }
LAB_000177ae:
        if (param_1[4] == 0x1c4f) {
          uVar1 = *param_1;
          if ((int)param_4 < (int)(uint)(param_3 < uVar1)) {
            uVar3 = param_3;
          }
          else {
            uVar3 = uVar1;
          }
          *param_1 = uVar1 - uVar3;
          param_1[1] = param_1[1] + uVar3;
          uVar1 = param_1[2];
          bVar4 = param_3 < uVar3;
          param_3 = param_3 - uVar3;
          param_4 = param_4 - bVar4;
          param_1[2] = uVar1 + uVar3;
          param_1[3] = param_1[3] + (uint)CARRY4(uVar1,uVar3);
        }
        if (param_3 != 0 || param_4 != 0) {
          param_1[0x14] = param_3;
          param_1[0x15] = param_4;
          param_1[0x16] = 1;
        }
        uVar1 = param_1[2] + param_3;
        uVar3 = param_1[3] + param_4 + (uint)CARRY4(param_1[2],param_3);
        goto LAB_000176de;
      }
      _Var5 = lseek64(param_1[5],CONCAT44(param_4 - (param_3 < *param_1),param_3 - *param_1),1);
      if (_Var5 != -1) {
        *param_1 = 0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        param_1[0x16] = 0;
        FUN_0001736c(param_1,0,0);
        param_1[0x1a] = 0;
        uVar1 = param_1[2] + param_3;
        uVar3 = param_1[3] + param_4 + (uint)CARRY4(param_1[2],param_3);
        param_1[2] = uVar1;
        param_1[3] = uVar3;
        goto LAB_000176de;
      }
    }
    else if (-1 < (int)param_4) goto LAB_000177ae;
  }
LAB_000176d6:
  uVar1 = 0xffffffff;
  uVar3 = 0xffffffff;
LAB_000176de:
  return CONCAT44(uVar3,uVar1);
}
