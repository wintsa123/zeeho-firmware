// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_alloc、FUN_000182f0、FUN_0001af94、ft_mem_free，操作全局量 LAB_0001b07a、LAB_0001b082，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001afcc
// 地址：0x1afcc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0001afcc(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint local_2c [2];

  iVar7 = *(int *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 8);
  iVar1 = ft_mem_alloc(uVar6,*(undefined4 *)(iVar7 + 0x24),local_2c);
  if (local_2c[0] == 0) {
    uVar4 = *param_2;
    *(int *)(iVar1 + 0x60) = param_1;
    *(undefined4 *)(iVar1 + 100) = uVar6;
    *(undefined4 *)(iVar1 + 0x68) = uVar4;
    if (param_3 != 0) {
      *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x400;
    }
    iVar2 = ft_mem_alloc(uVar6,0x3c,local_2c);
    if (local_2c[0] == 0) {
      *(int *)(iVar1 + 0x80) = iVar2;
      *(undefined4 *)(iVar2 + 0x30) = 0;
      if (0 < param_5) {
        iVar5 = 0;
        do {
          if (*(int *)(param_6 + iVar5 * 8) == 0x696e6372) {
            *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(param_6 + 4 + iVar5 * 8);
          }
          iVar5 = iVar5 + 1;
        } while ((param_5 != iVar5) && (*(int *)(iVar2 + 0x30) == 0));
      }
      if (*(code **)(iVar7 + 0x30) == (code *)0x0) {
        *param_2 = *(undefined4 *)(iVar1 + 0x68);
      }
      else {
        local_2c[0] = (**(code **)(iVar7 + 0x30))(*param_2,iVar1,param_4,param_5,param_6);
        *param_2 = *(undefined4 *)(iVar1 + 0x68);
        if (local_2c[0] != 0) goto LAB_0001b07a;
      }
      uVar3 = FUN_000182f0(iVar1);
      if ((uVar3 == 0) || ((uVar3 & 0xff) == 0x26)) {
        *param_7 = iVar1;
        if (local_2c[0] == 0) {
          return 0;
        }
      }
      else {
        local_2c[0] = uVar3;
      }
    }
  }
  else {
    iVar2 = 0;
    if (iVar1 == 0) {
      iVar2 = 0;
      goto LAB_0001b082;
    }
  }
LAB_0001b07a:
  FUN_0001af94(iVar1,uVar6);
LAB_0001b082:
  if (*(code **)(iVar7 + 0x34) != (code *)0x0) {
    (**(code **)(iVar7 + 0x34))(iVar1);
  }
  ft_mem_free(uVar6,iVar2);
  ft_mem_free(uVar6,iVar1);
  *param_7 = 0;
  return local_2c[0];
}
