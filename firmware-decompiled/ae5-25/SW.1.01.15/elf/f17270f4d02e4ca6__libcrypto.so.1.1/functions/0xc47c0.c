// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_GF2m_add，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c47c0
// 地址：0xc47c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000c47c0(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  bool bVar2;

  iVar1 = (**(code **)(*param_1 + 0x88))
                    (param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                     *(undefined4 *)(param_3 + 8),param_5);
  if (((((iVar1 == 0) ||
        (iVar1 = (**(code **)(*param_1 + 0x88))
                           (param_1,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_2 + 8),
                            *(undefined4 *)(param_3 + 0x10),param_5), iVar1 == 0)) ||
       (iVar1 = (**(code **)(*param_1 + 0x8c))
                          (param_1,*(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_2 + 0x10),
                           param_5), iVar1 == 0)) ||
      (((iVar1 = (**(code **)(*param_1 + 0x8c))
                           (param_1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 8),
                            param_5), iVar1 == 0 ||
        (iVar1 = BN_GF2m_add(*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_2 + 0xc),
                             *(undefined4 *)(param_3 + 8)), iVar1 == 0)) ||
       ((iVar1 = (**(code **)(*param_1 + 0x8c))
                           (param_1,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x10),
                            param_5), iVar1 == 0 ||
        ((iVar1 = (**(code **)(*param_1 + 0x88))
                            (param_1,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_2 + 0xc),
                             *(undefined4 *)(param_3 + 8),param_5), iVar1 == 0 ||
         (iVar1 = (**(code **)(*param_1 + 0x88))
                            (param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_3 + 0x10),
                             *(undefined4 *)(param_4 + 8),param_5), iVar1 == 0)))))))) ||
     ((iVar1 = BN_GF2m_add(*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 8),
                           *(undefined4 *)(param_2 + 0xc)), iVar1 == 0 ||
      ((((iVar1 = (**(code **)(*param_1 + 0x8c))
                            (param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                             param_5), iVar1 == 0 ||
         (iVar1 = (**(code **)(*param_1 + 0x88))
                            (param_1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x10)
                             ,*(undefined4 *)(param_3 + 0xc),param_5), iVar1 == 0)) ||
        (iVar1 = (**(code **)(*param_1 + 0x8c))
                           (param_1,*(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0xc),
                            param_5), iVar1 == 0)) ||
       (iVar1 = (**(code **)(*param_1 + 0x88))
                          (param_1,*(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0xc),
                           param_1[0x11],param_5), iVar1 == 0)))))) {
    bVar2 = false;
  }
  else {
    iVar1 = BN_GF2m_add(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                        *(undefined4 *)(param_3 + 0xc));
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}
