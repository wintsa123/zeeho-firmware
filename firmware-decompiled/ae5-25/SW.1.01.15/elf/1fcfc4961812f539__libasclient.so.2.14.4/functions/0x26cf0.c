// 功能：ClientSourceSetting：读取 OutPutTrackInfoList。
// 名称：getOutPutTrackInfoList
// 地址：0x26cf0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::getOutPutTrackInfoList(audio::audio_output_src_tag_e,
   std::vector<audio::audio_output_src_parameter_t,
   std::allocator<audio::audio_output_src_parameter_t> >&) */

undefined4 __thiscall
ClientSourceSetting::getOutPutTrackInfoList
          (ClientSourceSetting *this,undefined4 param_2,
          vector<audio::audio_output_src_parameter_t,std::allocator<audio::audio_output_src_parameter_t>>
          *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int local_434;
  undefined4 local_430 [260];

  puVar8 = local_430;
  local_434 = 0;
  uVar1 = (**(code **)(*(int *)this + 0x9c))(this,param_2,puVar8,&local_434);
  if (0 < local_434) {
    iVar9 = 0;
    do {
      puVar6 = *(undefined4 **)(param_3 + 4);
      if (puVar6 == *(undefined4 **)(param_3 + 8)) {
        std::
        vector<audio::audio_output_src_parameter_t,std::allocator<audio::audio_output_src_parameter_t>>
        ::_M_realloc_insert<audio::audio_output_src_parameter_t_const&>(param_3,puVar6,puVar8);
      }
      else {
        puVar10 = puVar8;
        do {
          puVar7 = puVar6 + 4;
          uVar2 = *puVar10;
          uVar3 = puVar10[1];
          uVar4 = puVar10[2];
          uVar5 = puVar10[3];
          puVar11 = puVar10 + 4;
          puVar10 = puVar10 + 4;
          *puVar6 = uVar2;
          puVar6[1] = uVar3;
          puVar6[2] = uVar4;
          puVar6[3] = uVar5;
          puVar6 = puVar7;
        } while (puVar11 != puVar8 + 0xc);
        *puVar7 = *puVar10;
        *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 0x34;
      }
      iVar9 = iVar9 + 1;
      puVar8 = puVar8 + 0xd;
    } while (iVar9 < local_434);
  }
  return uVar1;
}
