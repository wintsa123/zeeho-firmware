// 功能：实现 __messages_get<char>：查询、读取或获取所需数据；调用 block、std::__facet_shims::__messages_get<char>、std::string::string、DataMemoryBarrier、ExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__messages_get<char>
// 地址：0x41cbedc4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbee92) */
/* WARNING: Removing unreachable block (ram,0x41cbee86) */
/* void std::__facet_shims::__messages_get<char>(std::integral_constant<bool, false>,
   std::locale::facet const*, std::__facet_shims::__any_string&, int, int, int, char const*,
   unsigned int) */

void std::__facet_shims::__messages_get<char>
               (undefined4 param_1,int *param_2,string *param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,char *param_7,uint param_8)

{
  allocator *paVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  allocator aaStack_30 [8];
  int local_28;
  int local_24 [2];

  std::string::string((string *)&local_28,param_7,param_8,aaStack_30);
  (**(code **)(*param_2 + 0xc))
            ((string *)local_24,param_2,param_4,param_5,param_6,(string *)&local_28);
  if (*(code **)(param_3 + 0x18) != (code *)0x0) {
    (**(code **)(param_3 + 0x18))(param_3);
  }
  std::string::string(param_3,(string *)local_24);
  paVar1 = (allocator *)(local_24[0] + -0xc);
  uVar5 = *(undefined4 *)paVar1;
  *(undefined4 *)(param_3 + 0x18) = 0x41cbda21;
  *(undefined4 *)(param_3 + 4) = uVar5;
  if (paVar1 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(local_24[0] + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(paVar1);
    }
  }
  if ((allocator *)(local_28 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(local_28 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_28 + -0xc));
    }
  }
  return;
}
