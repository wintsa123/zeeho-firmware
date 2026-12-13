// 功能：功能未能确认；可见对 platformtheme::m_sigUpdateToolBar、platformtheme::slot_delayUpdateGear 的调用。
// 名称：FUN_0017d0ec
// 地址：0x17d0ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017d0ec(platformtheme *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  RefCount *local_28 [6];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    if (*(code **)param_4[1] != platformtheme::m_sigUpdateToolBar) {
      return;
    }
    if (((undefined4 *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    platformtheme::m_sigUpdateToolBar(param_1);
    break;
  case 1:
    platformtheme::slot_delayUpdateGear(param_1);
    break;
  case 2:
    platformtheme::slots_lightShow(param_1);
    break;
  case 3:
    platformtheme::Animation_Pstop_init(param_1,*(bool *)param_4[1]);
    break;
  case 4:
    std::__cxx11::string::string((string *)local_28,(string *)param_4[1]);
    platformtheme::slots_useWallpaper(param_1,(string *)local_28);
    std::__cxx11::string::_M_dispose();
    break;
  case 5:
    uVar2 = platformtheme::setQPropertyStartAnimation
                      (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],param_4[3],
                       *(undefined4 *)param_4[4],param_4[5],param_4[6]);
    goto LAB_0017d1f4;
  case 6:
    uVar2 = platformtheme::setQPropertyStartAnimation
                      (*(undefined4 *)param_4[7],param_1,*(undefined4 *)param_4[1],
                       *(undefined4 *)param_4[2],param_4[3],*(undefined4 *)param_4[4],param_4[5],
                       param_4[6],param_4[8]);
    goto LAB_0017d1f4;
  case 7:
    uVar2 = platformtheme::setQPropertyEndAnimation
                      (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],param_4[3],
                       *(undefined4 *)param_4[4],param_4[5],param_4[6]);
    goto LAB_0017d1f4;
  case 8:
    uVar2 = platformtheme::setQPropertyEndAnimation
                      (*(undefined4 *)param_4[7],param_1,*(undefined4 *)param_4[1],
                       *(undefined4 *)param_4[2],param_4[3],*(undefined4 *)param_4[4],param_4[5],
                       param_4[6],param_4[8]);
    goto LAB_0017d1f4;
  case 9:
    platformtheme::slot_startAnimation_finish(param_1);
    break;
  case 10:
    platformtheme::slot_endAnimation_finish(param_1);
    break;
  case 0xb:
    platformtheme::slot_optionAnimation_finish(param_1);
    break;
  case 0xc:
    platformtheme::slot_optionAnimation_hide(param_1);
    break;
  case 0xd:
    platformtheme::Animation_Setinit(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0xe:
    platformtheme::setProReady(SUB41(param_1,0));
    break;
  case 0xf:
    platformtheme::AnimationObj_Creat(param_1);
    break;
  case 0x10:
    platformtheme::AnimationDASH_Init(param_1);
    break;
  case 0x11:
    platformtheme::AnimationPGEAR_Init(param_1);
    break;
  case 0x12:
    platformtheme::AnimationMASK_Init(param_1);
    break;
  case 0x13:
    platformtheme::AnimationMEDAL_Init(param_1);
    break;
  case 0x14:
    platformtheme::AnimationACC_Init(param_1);
    break;
  case 0x15:
    platformtheme::AnimationBIND_Init(param_1);
    break;
  case 0x16:
    platformtheme::AnimationOPTIONINFO_Init(param_1);
    break;
  case 0x17:
    platformtheme::Animation_Mstart_init(param_1);
    break;
  case 0x18:
    platformtheme::Animation_Mend_init(param_1);
    break;
  case 0x19:
    platformtheme::Animation_Pstart_init(param_1);
    break;
  case 0x1a:
    platformtheme::Animation_Pend_init(param_1);
    break;
  case 0x1b:
    platformtheme::Animation_Astart_init(param_1);
    break;
  case 0x1c:
    platformtheme::Animation_Aend_init(param_1);
    break;
  case 0x1d:
    platformtheme::AnimationINTERACTION_Init(param_1);
    break;
  case 0x1e:
    platformtheme::DASHobj_showInit(param_1,*(bool *)param_4[1]);
    break;
  case 0x1f:
    platformtheme::PGEARobj_showInit(param_1,*(bool *)param_4[1]);
    break;
  case 0x20:
    platformtheme::EGGSobj_show(param_1,*(bool *)param_4[1],*(bool *)param_4[2]);
    break;
  case 0x21:
    platformtheme::MASKobj_showInit(param_1,*(undefined1 *)param_4[1],*(undefined4 *)param_4[2]);
    break;
  case 0x22:
    platformtheme::INFOobj_show(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x23:
    platformtheme::ACCobj_showInit(param_1,*(bool *)param_4[1]);
    break;
  case 0x24:
    uVar1 = platformtheme::setFestivalEggsFile(param_1,*(int *)param_4[1]);
    goto LAB_0017d37c;
  case 0x25:
    platformtheme::clearFestivalEggs(param_1);
    break;
  case 0x26:
    platformtheme::slots_FestivalEggsIndex(param_1,*(int *)param_4[1]);
    break;
  case 0x27:
    platformtheme::slots_FestivalEggsTime(param_1);
    break;
  case 0x28:
    platformtheme::slots_FestivalEggsfinish(param_1);
    break;
  case 0x29:
    platformtheme::slots_FestivalEggsFree(param_1);
    break;
  case 0x2a:
    platformtheme::slots_FestivalEggsTimeout(param_1);
    break;
  case 0x2b:
    platformtheme::slots_FestivalEggsStartPlay(param_1);
    break;
  case 0x2c:
    platformtheme::check_FestivalEggs(param_1,*(bool *)param_4[1]);
    break;
  case 0x2d:
    uVar2 = *(undefined4 *)param_4[1];
    local_28[0] = *(RefCount **)param_4[2];
    QtPrivate::RefCount::ref(local_28[0]);
    platformtheme::sendEggsMessageCenter(param_1,uVar2,local_28);
    goto LAB_0017d43c;
  case 0x2e:
    platformtheme::Stop_Poweron_Animation_Logo();
    break;
  case 0x2f:
    platformtheme::property_Stack_sync(param_1);
    break;
  case 0x30:
    platformtheme::property_Stack_add(param_1,*(int *)param_4[1],*(int *)param_4[2]);
    break;
  case 0x31:
    platformtheme::property_Stack_read(param_1);
    break;
  case 0x32:
    uVar2 = platformtheme::property_Stack_getStackCntindex(param_1);
LAB_0017d1f4:
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar2;
    }
    break;
  case 0x33:
    platformtheme::property_Stack_removeStackCntindex(param_1,*(int *)param_4[1]);
    break;
  case 0x34:
    local_28[0] = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_28[0]);
    platformtheme::setPlaySoundFile(param_1,local_28);
LAB_0017d43c:
    QString::~QString((QString *)local_28);
    break;
  case 0x35:
    platformtheme::showRideEggs(param_1);
    break;
  case 0x36:
    uVar1 = platformtheme::hideRideEggs(param_1);
    goto LAB_0017d37c;
  case 0x37:
    platformtheme::slots_RideEggs(param_1,*(int *)param_4[1]);
    break;
  case 0x38:
    platformtheme::RideEggs_SYSPRO(param_1,*(int *)param_4[1]);
    break;
  case 0x39:
    uVar1 = platformtheme::hidePrivateEggs(param_1);
    goto LAB_0017d37c;
  case 0x3a:
    platformtheme::showPrivateEggs(param_1);
    break;
  case 0x3b:
    platformtheme::slots_PrivateEggs(param_1,*(int *)param_4[1]);
    break;
  case 0x3c:
    platformtheme::showEggsWindows(param_1,*(bool *)param_4[1]);
    break;
  case 0x3d:
    platformtheme::slot_checkEggsTimeout(param_1);
    break;
  case 0x3e:
    platformtheme::initEggsDialog();
    break;
  case 0x3f:
    uVar1 = platformtheme::isEggsRunning(param_1);
    goto LAB_0017d37c;
  case 0x40:
    platformtheme::slots_InteractionEggs(param_1,*(int *)param_4[1]);
    break;
  case 0x41:
    uVar1 = platformtheme::showInteractionEggs(param_1);
    goto LAB_0017d37c;
  case 0x42:
    uVar1 = platformtheme::hideInteractionEggs(param_1);
LAB_0017d37c:
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar1;
    }
    break;
  case 0x43:
    QVariant::QVariant((QVariant *)local_28,(QVariant *)param_4[1]);
    platformtheme::InteractionEggs_updata(param_1,(QVariant *)local_28);
    QVariant::~QVariant((QVariant *)local_28);
    break;
  case 0x44:
    platformtheme::slots_Wallpaper_update(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
    break;
  case 0x45:
    puVar3 = (undefined4 *)param_4[1];
    platformtheme::slots_slot_setItem6_updata(param_1,*puVar3,puVar3[1],*(undefined2 *)(puVar3 + 2))
    ;
    break;
  case 0x46:
    platformtheme::slots_checkFestivalEggs_timeout(param_1);
  }
  return;
}
